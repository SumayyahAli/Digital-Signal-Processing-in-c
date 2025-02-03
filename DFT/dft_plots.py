import os
import matplotlib.pyplot as plt
import numpy as np


input_file = "input_signal.dat"
rex_file = "output_rex.dat"
imx_file = "output_imx.dat"
mag_file = "output_mag.dat"

if all(os.path.exists(DFT) for DFT in [input_file, rex_file, imx_file, mag_file]):
   
    #-------- Read the data from the files -----------
    InputSignal_f32_1kHz_15kHz = np.loadtxt(input_file)
    Output_REX = np.loadtxt(rex_file)
    Output_IMX = np.loadtxt(imx_file)
    Output_MAG = np.loadtxt(mag_file)
    
    # ----------- Plot the signals --------------
    plt.figure(figsize=(12, 8))

    # ---------- Input Signal Plot -------------
    plt.subplot(2, 2, 1)
    plt.plot(InputSignal_f32_1kHz_15kHz, color='blue')
    plt.title("Input Signal")
   #plt.xlabel("Sample Index")
    #plt.ylabel("Amplitude")

    # ----------Real Part of DFT ----------
    plt.subplot(2, 2, 2)
    plt.plot(Output_REX, color='green')
    plt.title("Real Part (REX)")
    #plt.xlabel("Frequency Bin Index")
    #plt.ylabel("Amplitude")

    #---------- Imaginary Part of DFT ----------
    plt.subplot(2, 2, 3)
    plt.plot(Output_IMX, color='red')
    plt.title("Imaginary Part (IMX)")
    #plt.xlabel("Frequency Bin Index")
    #plt.ylabel("Amplitude")

    # Magnitude of DFT
    plt.subplot(2, 2, 4)
    plt.plot(Output_MAG, color='purple')
    plt.title("Magnitude (MAG)")
    #plt.xlabel("Frequency Bin Index")
   # plt.ylabel("Amplitude")

    plt.tight_layout()
    plt.show()
else:
    print("One or more data files are missing in the project directory.")
