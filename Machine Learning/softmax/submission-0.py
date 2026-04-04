import numpy as np
from numpy.typing import NDArray
import math


class Solution:

    def softmax(self, z: NDArray[np.float64]) -> NDArray[np.float64]:
        # z is a 1D NumPy array of logits
        # Hint: subtract max(z) for numerical stability before computing exp
        # return np.round(your_answer, 4)
        z = z-max(z)
        sumz = 0
        for i in z:
            sumz = sumz + round(math.e**i,4)
        return [round((math.e**z[i])/(sumz),4) for i in range(len(z))]
