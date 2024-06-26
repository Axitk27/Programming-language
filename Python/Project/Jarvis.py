import pyttsx3
import datetime
import speech_recognition as sr
#created a one instance of the file 
engine = pyttsx3.init('sapi5')
voices = engine.getProperty('voices')
#print(voices)
engine.setProperty('voice',voices[0].id)

def speak(audio):
    engine.say(audio)
    engine.runAndWait()

def wishMe():
    '''It take nothing in argument but it will return the wish during the start'''
    hour = int(datetime.datetime.now().hour)
    if hour>=0 and hour<=12:
        speak("Good Morning!")
    elif hour>12 and hour<=18:
        speak("Good Afternoon!")
    else:
        speak("Good Evening")
    speak("I am Jarvis. Please tell me How I can help you")

r = sr.Recognizer()
r.energy_threshold = 100

def takecommand():
    '''It take the microsoft argument as the input and print this scrrem'''

    
    with sr.Microphone() as source:
        print("Listining.....")
        audio = r.listen(source)
    try:
        print("Recognizing.....")
        query = r.recognize_sphinx(audio)
        print(f"User said : {query}\n")
            
    except Exception as e:

        print("Please say that again.....!")
        return "None"
    return query

if __name__=='__main__':
    wishMe()
    while True:
        takecommand()