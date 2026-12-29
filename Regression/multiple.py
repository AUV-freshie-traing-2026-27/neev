def partials(params, points):
        
            n = len(points[0]) - 1
            partials = [0] * (n+1)
            
            for i in range (len(partials)): #finding each partial (ith parameter)
                for j in range (len(points)): #summing over all points (jth point)
                    term=0
                    for k in range (len(points[0])-1): #summing over dimentions m1x1+m2x2...
                        term += params[k][-1] * points[j][k]
                    term += params[-1][len(params[-1])-1]

                    if(i != len(partials)-1): #m
                        partials[i] += -2 * points[j][i] * (points[j][-1] - term) 
                    else: #b
                        partials[i] += -2 * (points[j][-1] - term)
                    
            return partials;


class LinearReg:
    
    def train(self, points):
        
            n = len(points[0]) - 1
            params = [[0.01 for a in range(1)] for a in range(n+1)] #all m and b are initially 0.01
            k = 0.0001 #learning rate

            i=0
            
            while True:
                
                if(abs( params[0][-1] - params[0][len(params[0])-2] ) < 1e-7 and i>2):
                    print(f"Gradient descent ran {i} times")
                    print(f"The equation of the best fit is z = ",end="")
                    
                    for j in range (n):
                        print(f"{params[j][-1]:.6f}", chr(j+97), " + ", end="")
                        
                    print(f"{params[n][-1]:.6f}")
                    break
                

                for j in range (len(params)):
                    params[j].append(params[j][-1] - k * (partials(params, points))[j]);
                

                i+=1


     
def main():
    points = [
    [6.39, 0.25, 2.75, 2.23, 7.36],
    [6.77, 8.92, 0.87, 4.22, 0.30],
    [2.19, 5.05, 0.27, 1.99, 6.50],
    [5.45, 2.20, 5.89, 8.09, 0.06],
    [8.06, 6.98, 3.40, 1.55, 9.57],
    [3.37, 0.93, 0.97, 8.47, 6.04],
    [8.07, 7.30, 5.36, 9.73, 3.79],
    [5.52, 8.29, 6.19, 8.62, 5.77],
    [7.05, 0.46, 2.28, 2.89, 0.80],
    [2.33, 1.01, 2.78, 6.36, 3.65],
    [3.70, 2.10, 2.67, 9.37, 6.48],
    [6.09, 1.71, 7.29, 1.63, 3.79],
    [9.90, 6.40, 5.57, 6.85, 8.43],
    [7.76, 2.29, 0.32, 3.15, 2.68],
    [2.11, 9.43, 8.76, 3.15, 6.55],
    [3.96, 9.15, 4.59, 2.65, 2.47],
    [5.61, 2.63, 5.85, 8.98, 3.99],
    [2.19, 9.98, 5.10, 0.91, 0.47],
    [1.10, 6.27, 7.92, 4.22, 0.64],
    [3.82, 9.96, 5.29, 9.71, 8.61],
    [0.11, 7.21, 6.82, 5.37, 2.67],
    [6.41, 1.12, 4.35, 4.54, 9.54],
    [8.76, 2.63, 5.01, 1.79, 9.13],
    [8.71, 2.98, 6.39, 6.09, 1.53],
    [7.63, 5.39, 7.79, 5.30, 0.01],
    [3.24, 0.19, 9.29, 8.79, 8.32],
    [3.08, 0.58, 8.78, 9.47, 0.86],
    [4.86, 0.69, 7.61, 7.66, 1.28],
    [4.75, 5.50, 2.65, 8.72, 4.23],
    [2.12, 5.39, 7.30, 2.01, 3.12],]

    l1 = LinearReg()
    l1.train(points)

if __name__ == "__main__":
        main()
    
