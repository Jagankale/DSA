string = 'ABCDEFGHIJKLIMNOQRSTUVWXYZ'
WIDTH = 4

for i in range (0, len(string),WIDTH):
	print(string[i:i+WIDTH])
print('\n')
print('\n'.join([string[i:i+WIDTH] for i in range(0, len(string),WIDTH)]))
