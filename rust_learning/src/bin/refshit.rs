// well how to deal with Box:: shit ? it disgustingly comperrs every move !
// DrumRoll REFERENCES........
//
fn main() {
    let s1 = String::from("lavadalo");
    let s2 = String::from("jeevitham");
    greet(&s1, &s2);
    println!("{} , {} are intact....", s1, s2);

    // dereferences happen automatically mate.
    let x = Box::new(-1);
    let x_abs_1 = i32::abs(*x); // explicit
    let x_abs_2 = x.abs();
    assert_eq!(x_abs_1, x_abs_2);
}

fn greet(m1: &String, m2: &String) {
    println!("{} {} !", m1, m2);
}
