import socket

UDP_IP = "127.0.0.1"
UDP_PORT = 5005
MESSAGE = b"Hello, World!"

# Create a UDP socket
sock = socket.socket(socket.AF_INET, socket.SOCK_DGRAM)

# Send the message to the receiver on port 5005
sock.sendto(MESSAGE, (UDP_IP, UDP_PORT))

print(f"Message sent to {UDP_IP}:{UDP_PORT}")
