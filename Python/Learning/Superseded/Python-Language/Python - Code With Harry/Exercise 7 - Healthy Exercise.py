print("Welcome to the health Montoring system......!!!!!!!!!!!!")
#print("Please eneter some of the detail")
# water=int(input("Howmany liter of water you want to drink during your job(9AM to 5PM): "))
# eyeexercise=int(input("Howmany liter of water you want to drink during your job(9AM to 5PM): "))
# exercise=int(input("Howmany liter of water you want to drink during your job(9AM to 5PM): "))

import pygame
import time
import timer
import threading

def time_expired():
    print("Go home")

time = threading.Timer(300, time_expired())
print(time.start())
pygame.init()
pygame.mixer.music.set_volume(1)
user_input1 = "Wtrdone"
user_input2 = "Eyedone"
user_input3 = "Exedone"
music = ['Waterfile.mp3','Eye Exercise.mp3','Exercise.mp3']
pygame.mixer.music.load(music[0])
time.sleep(4)
print("Do some Eye Exercise")
#
#
# currenttime = datetime.datetime.now()
#
# #------Play Music----------------------
# pygame.init()
# pygame.mixer.music.set_volume(1)

# #--------check for the condition----------

 # while(true):
 #    if (l.minute >= 20 and l.hour in range (9,17)):

#
#
#     elif (l.minute >= 40 and l.hour in range (9,17)):
#         pygame.mixer.music.load(music[1])
#         pygame.mixer.music.play()
#         time.sleep(4)
#         print("Do some Eye Exercise")
#
#     elif (l.minute >= 45 and l.hour in range (9,17)):
#         pygame.mixer.music.load(music[2])
#         print("Do some Exercise")
#
#
#
#
#
#

#
#
#
#
#         time.start()
#         while True:
#             print(time)
#             prompt = input("You have 10 seconds to choose the correct answer.\n")
#
#         # try:
#         #     while True:
#         #       #  user_input = input("""Press wdone after drinking water""")
#         #         if user_input != user_input1:
#         #             pygame.mixer.music.play()
#         #             time.sleep(4)
#         #             f = open("Daily water drinkage",'a')
#         #             f.write(f"{currenttime} : Water drinked ")
#         #             f.close
#         #             break
#         #         else:
#         #
#         #             continue
#         #
#         # except Exception as e:
#         #     print(e)
#         # pygame.event.wait()
#         #
#
#
#
#
