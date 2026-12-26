def cost(points, m, b):
        cost = 0
        for i in range (0, len(points)):
                        x = points[i][0]
                        y = points[i][1]
                        cost += pow(y-(m*x+b),2)
        return cost

def main():
        #these are 30 points
        points = [(0.4, 33.6), (0.8, 28.0), (1.4, 27.7), (1.6, 23.5), (1.8, 26.4), (2.4, 28.7), (2.7, 23.4), (3.1, 17.9), (3.2, 24.4), (3.8, 26.2), (4.3, 16.4), (4.6, 16.2), (5.0, 21.8), (5.1, 25.8), (5.6, 15.7), (6.1, 13.7), (7.2, 21.3), (7.6, 15.7), (8.4, 12.7), (8.8, 9.1), (8.9, 14.1), (9.0, 7.0), (9.1, 5.6), (9.2, 10.7), (9.2, 12.9), (9.5, 6.8), (9.6, 12.1), (9.6, 14.3), (9.8, 6.8), (9.9, 14.2)]

        m,b,k = 0.01, 0.01, 0.0001
        pastm, pastb = [0],[0]

        i = 0
        while True:
            if(abs(m-pastm[i])<1e-7 and abs(b-pastb[i])<1e-7):
                print(f"Gradient descent ran {i} times")
                print(f"The equation of the least squares function is: y = {m}x + {b}")
                break
            
            dcdm = (cost(points,m,b)-cost(points,pastm[i],b)) / (m-pastm[i])
            dcdb = (cost(points,m,b)-cost(points,m,pastb[i])) / (b-pastb[i])

            pastm.append(m)
            pastb.append(b)

            m = m - k*dcdm;
            b = b - k*dcdb;
            i += 1

if __name__ == "__main__":
        main()
