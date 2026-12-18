// well how to deal with Box:: shit ? it disgustingly comperrs every move !
// DrumRoll REFERENCES........
//
fn main() {
    let s1 = String::from("lavadalo");
    let s2 = String::from("jeevitham");
    greet(&s1, &s2);
    println!("{} , {} are intact....", s1, s2);
}

fn greet(m1: &String, m2: &String) {
    println!("{} {} !", m1, m2);
}
