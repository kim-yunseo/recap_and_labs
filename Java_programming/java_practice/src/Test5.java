class Product5{
    String name;
    int price;
    Product5(String name, int price){
        this.name=name;
        this.price=price;
    }
    int getPrice() {
        return price;
    }
    void printInfo(){
        System.out.print(name+"의 가격: "+price);
    }
}

class DiscountProduct extends Product5{
    int discount;
    DiscountProduct(String name, int price, int discount){
        super(name, price);
        this.discount=discount;
    }

    int getPrice(){
        return price-discount;
    }
    void printInfo(){
        System.out.print(name+"의 할인 가격: "+getPrice());
    }
}
public class Test5 {
    public static void main(String[] args) {
        int total=0;
        Product5[] pro = {
                new Product5("키보드",50000),
                new DiscountProduct("마우스",30000,5000)
        };

        for(Product5 pr5 : pro){
            pr5.printInfo();
            total+= pr5.getPrice();
        }
        System.out.println("전체 금액 합계: "+total);
    }
}
