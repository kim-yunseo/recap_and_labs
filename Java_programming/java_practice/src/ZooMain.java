class AnimalParent{
    String name;
    int age;

    void speak(){
        System.out.println(name+"가 소리를 냅니다.");
    }
    void info(){
        System.out.println("이름: "+name+", 나이: "+age+"세");
    }
    public AnimalParent( String name, int age){
        this.name=name;
        this.age=age;
    }
}
class CatChild extends AnimalParent{
    String color;
    int weight;

    @Override
    void speak(){
        System.out.println(name+"가 야옹~ 웁니다.");
    }
    void infoCat(){
        System.out.println("색상: "+color+", 몸무게: "+weight+"Kg");
    }
    public CatChild(String name, int age,String color, int weight){
        super(name, age);
        this.color=color;
        this.weight=weight;
    }
}
public class ZooMain {
    public static void main(String[] args) {
        CatChild animal = new CatChild("야옹이",2,"검정",3);
        animal.info();
        animal.infoCat();
        animal.speak();
    }
}
