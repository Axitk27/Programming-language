import socket

UDP_IP = "127.0.0.1"
UDP_PORT = 5005

# Create a UDP socket
sock = socket.socket(socket.AF_INET, socket.SOCK_DGRAM)
# Bind the socket to the address and port
sock.bind((UDP_IP, UDP_PORT))

print(f"Listening on f{UDP_IP}:{UDP_PORT}")

# Loop to receive data
while True:
    data, addr = sock.recvfrom(1024)  # Buffer size is 1024 bytes
    print(f"Received message: {data.decode()} from {addr}")
