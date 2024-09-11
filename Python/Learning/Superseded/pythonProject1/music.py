import pygame
import time
import threading

user_input1 = "wdone"
pygame.init()
pygame.mixer.music.load('Exercise.mp3')
pygame.mixer.music.set_volume(1)
user_input = 1
currenttime = 0
def time_expired():
    print("Go home")

time = threading.Timer(10, time_expired())



time.start()
while True:
    print(time)
    prompt = input("You have 10 seconds to choose the correct answer.\n")


   # try:
#     while True:
#       #  user_input = input("""Press wdone after drinking water""")
#         if user_input != user_input1:
#             pygame.mixer.music.play()
#             time.sleep(4)
#             f = open("Daily water drinkage",'a')
#             f.write(f"{currenttime} : Water drinked ")
#             f.close
#             break
#         else:
#
#             continue
#
# except Exception as e:
#     print(e)
# pygame.event.wait()
#
