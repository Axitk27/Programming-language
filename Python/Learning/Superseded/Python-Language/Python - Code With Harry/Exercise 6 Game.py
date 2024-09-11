import random

turn = int(input("Enter how many times you want to play this game:\n"))
i = 1
j = 0
k = 0
def comparison(user):
    global j,k
    if ((user == "s" and computer == "w") or (user == "w" and computer == "g") or (user == "g" and computer == "s")):
        print("you won this round ")
        j += 1
    elif ((computer == "s" and user == "w") or (computer == "w" and user == "g") or (computer == "g" and user == "s")):
        print("computer won this round")
        k += 1

while (i <= turn):
    user = input("""Enter your sign: 
    Press s for Snake 
    Press w for Water
    Press g for Gun:\n""")
    list = ["s", "w", "g"]
    computer = random.choice(list)
    while (user == computer):
        computer = random.choice(list)
    print(f"You pressed: {user}, Computer pressed: {computer}")
    #print(i,j,k)
    i+=1
    if (user != "s" and user != "w" and user != "g"):
        print("Invalid input!!!!!! Game Over")
        break
    else:
        comparison(user)
print(f"You won the {j} time round and Computer won the {k} time round")
if(j>k):
    print("You won the game")
elif(j==k):
    print("Game is draw")
else:
    print("You loose the game")

