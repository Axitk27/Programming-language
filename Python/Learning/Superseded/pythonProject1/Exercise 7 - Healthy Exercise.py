print("Welcome to the health Montoring system......!!!!!!!!!!!!")
#print("Please eneter some of the detail")
# water=int(input("Howmany liter of water you want to drink during your job(9AM to 5PM): "))
# eyeexercise=int(input("Howmany liter of water you want to drink during your job(9AM to 5PM): "))
# exercise=int(input("Howmany liter of water you want to drink during your job(9AM to 5PM): "))

import pygame
import datetime
import schedule
import time

# ------Play Music----------------------
music = ['Waterfile.mp3','Eye Exercise.mp3','Exercise.mp3']
pygame.init()
pygame.mixer.music.set_volume(1)

user_input1 = "Wtrdone"
user_input2 = "Eyedone"
user_input3 = "Exedone"
currenttime = datetime.datetime.now()


 #--------check for the condition----------


def Water_drinking():
    print("Please drink a water")
    pygame.mixer.music.load(music[0])
    pygame.mixer.music.play()
    time.sleep(4)
    user_input = input("Please Enter Wtrdone to complete the process:")
    if user_input == user_input1:
        f = open("Daily water drinkage",'a')
        f.write(f"{currenttime} : Water dranked\n")
        f.close

def Eye_exercise():
    print("Please do eye exercise")
    pygame.mixer.music.load(music[1])
    pygame.mixer.music.play()
    time.sleep(4)
    user_input = input("Please Enter Eyedone to complete the process:")
    if user_input == user_input1:
        f = open("Eye exercise history",'a')
        f.write(f"{currenttime} : Eye exercise done\n")
        f.close

def Normal_exercise():
    print("Please do exercise")
    pygame.mixer.music.load(music[2])
    pygame.mixer.music.play()
    time.sleep(4)
    user_input = input("Please Enter Exedone to complete the process:")
    if user_input == user_input1:
        f = open("Exercise history",'a')
        f.write(f"{currenttime} : Exercise done\n")
        f.close

# schedule.every(35).minutes.do(Water_drinking)
# schedule.every(40).minutes.do(Eye_exercise)
# schedule.every(45).minutes.do(Normal_exercise)

schedule.every(10).seconds.do(Water_drinking)
schedule.every(15).seconds.do(Eye_exercise)
schedule.every(20).seconds.do(Normal_exercise)


while (currenttime.hour in range(9,24)):
    schedule.run_pending()
    time.sleep(1)
    if (currenttime.hour not in range(9,24)):
        print("time to go home all the tracking are stopped and will be start tomorrow")
        break
