# -*- coding: utf-8 -*-
"""
Created on Wed Nov  5 13:27:13 2025

@author: maury
"""

#import cv2
#import numpy as np
import socket


ipesp32 = "192.168.16.244"
puerto = 12345
servidor= socket.socket(socket.AF_INET, socket.SOCK_STREAM)
servidor.connect((ipesp32,puerto))

ipesp32 = "192.168.1.113"
puerto = 12345

servidor = socket.socket(socket.AF_INET, socket.SOCK_STREAM)
servidor.connect((ipesp32,puerto))

lista = []
while True:
    
    try:
        dato = servidor.recv(1024).decode().strip()
        if not dato:
            continue
        print(dato)
        lista.append(dato)
        if len(lista) >= 10:
            break
    
    except Exception as e:
        print("Error",e)
        
    
    
servidor.close()