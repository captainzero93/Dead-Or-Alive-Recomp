# bis_cmp.py RUN [REF] [THR]: mean abs pixel diff per shot of shots_RUN vs shots_REF (default bis_orig). SAME if every shot diff < THR (default 0.001).
import glob, sys, numpy as np
from PIL import Image
ref = sys.argv[2] if len(sys.argv) > 2 else 'bis_orig'; thr = float(sys.argv[3]) if len(sys.argv) > 3 else 0.001
A = sorted(glob.glob('shots_%s/*.ppm' % ref)); B = sorted(glob.glob('shots_%s/*.ppm' % sys.argv[1]))
d = [np.abs(np.asarray(Image.open(a), dtype=np.int16) - np.asarray(Image.open(b), dtype=np.int16)).mean() for a, b in zip(A, B)]
print(len(A), len(B), 'max %.2f at %d' % (max(d), d.index(max(d))), 'SAME' if len(A) == len(B) and max(d) < thr else 'DIFF')
