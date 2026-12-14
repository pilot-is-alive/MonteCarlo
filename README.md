### Monte Carlo Simulation to Approximate Pi

- User provides input of acceptable error rate
- Program calculates the required sample size
- Monte Carlo algorithm to approximate Pi with the sample size
- For each sample we produce a random point between -1 <= x <= 1 , -1 <= y <= 1
- so all points (the sample size) fall between a 2x2 square
- and some fall inside a unit circle (with radius 1) which we take as mathematically inside the square

##### Why it works (from my understanding)

- Why return (number of points inside unit circle / sample size) x 4?
- Think about it, the area of a unit circle is pi and the area of the square is 4
- so the ratio of the area of the circle over the square is pi x 4.
- We can approximate this ratio with another ratio of number of random points inside the circle over all the points (inside the square).
- So (number of points inside unit circle / sample size) ?= (pi / 4)
- Therefore (number of points inside unit circle / sample size) * 4 ?= pi

Note: `?=` is "approximately equal to"