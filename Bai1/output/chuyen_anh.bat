@echo off
python -c "from PIL import Image; Image.open('output.pgm').save('output.png')"