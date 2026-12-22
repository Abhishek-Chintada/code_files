// well how to deal with Box:: shit ? it disgustingly comperrs every move !
// DrumRoll entry of REFERENCES........
//
fn main() {
    let m1 = String::from("lavadalo");
    let m2 = String::from("jeevitham");
    greet(&m1, &m2);
    println!("{} , {} are intact....", m1, m2);

    let mut x = Box::new(1);
    *x += 1;
    println!("Value of x : {x}");
}

fn greet(s1: &String, s2: &String) {
    println!("{} {} !", *s1, *s2);
}
