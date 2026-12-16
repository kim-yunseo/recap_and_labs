scores = [75, 92, 60, 84, 55, 70]
total=len(scores)
high=scores[0]
low=scores[0]
avg=sum(scores)/len(scores)
avgh=0
hap=0
fall=0
re=sorted(scores, reverse=True)

for i in scores:
    if high<i:
        high=i
    if low>i:
        low=i
    if avg<=i:
        avgh+=1
    if 80<=i:
        hap+=1
    if 80>i:
        fall+=1

print("전체 직원 수:", total, end="")
print("최고점수:",high, end="")
print("최저점수:",low, end="")
print("평균:",round(avg,1), end="")
print("평균 이상 직원 수:",avgh, end="")
print("합격자 수:",hap, end="")
print("불합격자 수:",fall, end="")
print("합격률:",round((hap/total)*100,1), end="")
print("내림차순 점수:",re, end="")