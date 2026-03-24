using Plots
using LaTeXStrings
plotlyjs()

x_min = -5
x_max = 10
N_samples = 100

x = range(x_min,x_max,length= N_samples)

psi = exp.(-(x.^2))
plot(x,psi, title= "Gaussian Wavepacket", label = "wavefunction")
