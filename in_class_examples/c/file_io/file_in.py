total = 0
count = 0
file = open('numbers.txt', 'r')
for line in file:
  line = line.strip()
  if line == '':
    break
  num = int(line)
  total += num
  count += 1
file.close()
print(f'Read {count} numbers from the file')
print(f'Total was {total}')
mean =  round(total / count, 2)
print(f'Average was {mean}')
