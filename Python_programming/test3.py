scores=[65, 80, 95, 70, 88, 55]
avg=sum(scores)/len(scores)
hap=sum(s>=70 for s in scores)
all=len(scores)
grade={'A':0,'B':0,'C':0,'F':0}
for s in scores:
    if s>=90:
        grade["A"]+=1
    elif s>=80:
        grade["B"]+=1
    elif s>=70:
        grade["C"]+=1
    else:
        grade["F"]+=1
print("전체 학생 수:",all)
print("최고점:",max(scores))
print("최저점:",min(scores))
print("평균:",round(avg,1))
print("평균 이상 학생 수:",sum(s>=avg for s in scores))
print("합격자 수:",hap)
print("낙제자 수:",sum(s<70 for s in scores))
print("합격률:",round((hap/all)*100,1),end="%\n")
print("등급별 인원:",grade)
print("오름차순 점수:",sorted(scores))