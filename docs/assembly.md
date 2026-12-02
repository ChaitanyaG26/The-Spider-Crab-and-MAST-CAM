# Table of Contents:
- [The "Mechanical" Side of Things](#the-mechanical-side-of-things)
- [The "Electrical" Side of Things](#the-electrical-side-of-things)
- [Code Creation Tool](#code-creation-tool)
- [A Back-Up Code Set-Up Guide](#a-back-up-code-set-up-guide)
- [In Case Of Breakage](#in-case-of-breakage)

## Physical Assembly:
### The "Mechanical" Side of Things
If you lay out all of the parts for the build, you should have something like this. Yes, a bunch of parts (and a pretty daunting assembly), but I assure you nothing is absolutely impossible (although it does get frustrating at times).

<img width="958" height="718" alt="image" src="https://github.com/user-attachments/assets/04f64501-4d75-4eaa-a343-030825b5662c" />

The main parts to watch out for: the six wheels, the six wheel-bogie composites (the weird circular L-shaped parts, if that makes it easier to identify), and the chassis. These are the parts the build will revolve around. If you have any duplicate parts from the print plates, know that this is intentional (I added some extra prints in case something fails); if there are no duplicates, then I may have relented and decided to NOT do this failsafe; either is fine as long as you have the main parts here.

[You may find the final assembly here.](https://cad.onshape.com/documents/4276ee27674d5cd4437829d8/w/b68ed14a30814a824c43fb7e/e/30365733099079a1b69868d1?renderMode=0&uiState=6a78f4664b6102bbb3720076)
The link above will be PROFOUNDLY important. You can see the rover's final assembly above, so you can reference it to check where each part goes! The first step we'll be taking is adding all the heat-set inserts.

<img width="958" height="718" alt="image" src="https://github.com/user-attachments/assets/d858d927-d11c-43eb-a362-290ddaa0302c" />

The main parts we'll be adding the wheels to are: the wheels (which have six each), the servo-holders (the circles with the two rectangular things sticking out; there are six here in the image closest to the fan), and the shaft (the two really small parts in the photo in between the wheels and the servo-holders). There are small holes where we can press in the heat-set inserts, "pre-setting" them to make sure they go in nice and straight (this is VERY important if you don't have a soldering iron press!). This takes a bit, especially with the TPU since the TPU likes to bend around rather than let the heat-set in the hole, but do make sure everything is level this way before proceeding. Below is a quick image of the servo-holder.

<img width="451" height="563" alt="image" src="https://github.com/user-attachments/assets/37e7d84f-cbfb-46d0-b6de-50a96ffa8eab" />

Here, you can clearly see the BACK of the servo-holder described above has SIX heat-set inserts (the gold things); you want to pre-set BOTH sides of the servo-holder (two on the front, six on the back, FOR EACH).

Make sure you follow everything here and correctly pre-set all the parts (if you need to reference the assembly, do so: you will be able to filter through the parts by typing in "HSI" and able to see where they are in each part of the assembly).

Then, heat up your soldering iron. Make sure to do this step either outside or in a spot with really good ventilation, preferably with an N95 mask and a fan! The fumes released by ASA during inserting HSIs are kind of toxic, so beware... for the ASA prints, keep your soldering iron at around 260 degrees Celsius (if you did buy the HS02A by Fnirsi, as in the recommended supplies, use 270 instead because its actual temperature is usually about 5-10 degrees Celsius lower); for the TPU prints, use a temperature of 240 degrees Celsius (and 250 instead if you have the Fnirsi HS02A). In both cases, keep your hand steady and angled straight down; you don't want to make anything wonky/misaligned. Slowly press down until your HSI is level with the print (and stop there; you don't need it to go ANY deeper, which would just make it harder to see and thus assemble). You SHOULD end up with all your wheels, servo-holders, and shafts being done. Make sure, while you do this, your print is FLAT, and your hand is pressing NORMAL to the plane's surface (anything else and it'll either shift the HSI or simply make it go in at an angle, both of which hurt assembly).

<img width="692" height="922" alt="image" src="https://github.com/user-attachments/assets/c8282365-62fb-4590-a0e6-52e21d227a41" />

Something like in THAT image above, although you want to be sure you also have the servo-holders done (I did those too, just separately and didn't photograph them).

Once you're done, we can move on. You will be using Plumber's tape generously from all steps forward, so make sure you use that until everything is EXTREMELY tight (this will reduce the chassis/rocker-bogie wiggling/having tons of clearance). First, screw on the shaft to the chassis (refer to the assembly; you need to make sure your shaft's TOP LEFT SCREW is the THIRD HOLE from the left, and vice versa for the right-hand side, so the shaft is always pretty close to the chassis's BACK EDGE, which has the differential bar).

<img width="413" height="469" alt="image" src="https://github.com/user-attachments/assets/0f73d9c4-eab0-4f1c-94ad-dc23008273f5" />

It should look roughly like this (without the differential bar and the wheels, of course, and WITH the heat-set insert attached to the shaft). Now, you will attach the ball bearing to the differential bar (with plumber's tape) and the ball bearing to the smaller rocker, and then connect it to the two parts of the bogie.

<img width="692" height="922" alt="image" src="https://github.com/user-attachments/assets/b33a319d-5c2f-4abd-b5f5-a8add29b23ce" />

At the end, you'll be left with something like the image above. Essentially, for the differential bar, you will have your final heat-set insert (the chassis' central "shaft"-like projection has a hole for a heat-set insert, which you will need to place). You will put the ball bearing inside the differential bar's cavity (wrapped in as much Plumber's tape as you find keeps the two very VERY closely bonded but doesn't seem too excessive), and then you will put both over the shaft (you may test moving the differential bar to see if it glides smoothly over the chassis: if it does NOT, you should sand BOTH the differential bar side that points down and actually comes into contact with the chassis and the top of the chassis, until smooth); then, you will put on one of the lids and attach a screw to it (which binds the ball bearing and keeps it from moving).

As for your rocker-bogies themselves: you will need to make sure you use the right ones for your specific setup. The rover is capable of both a rocker-first or a rocker-last setup (where one has a rocker in the front and the other a rocker in the back), although I must recommend a rocker-FIRST setup.

You will need to take care of the ball bearing: it will fit on the ROCKER (as in, the part with the TWO wheels), and will face OUTWARDS. You will then place a screw on the side of the SHORT BOGIE PIECE that will feed OUTWARDS (in this photo, upwards), through the short bogie piece, the ball bearing/rocker, and the lid you will place on it afterward. Finally, you will use a nut to clamp the lid in place.

<img width="362" height="464" alt="image" src="https://github.com/user-attachments/assets/b9cf9dde-5a99-4280-91fa-29ddd3d42358" />

This is a section view of how it should roughly look.

Of course, the SHORT and the LARGE BOGIE PIECES must go together; this is very easy. Make sure the short bogie piece's finger points "upwards" and line up the holes (you can see this from the image before the last one). Once you have this done, with the short bogie piece BELOW the large bogie piece, and the rocker ABOVE the short bogie piece (which allows the servo holder on the large bogie piece and the rocker to line up perfectly), you may place screws and nuts (with the nuts going on the LARGE bogie piece's side, so as to point AWAY from the chassis). You may check anything you have doubts about, of course, again at the top of the page with the Onshape assembly link.

Now that you have THESE, you may work on the wheels. The wheels are pretty straightforward.

<img width="958" height="718" alt="image" src="https://github.com/user-attachments/assets/a83060b9-4f30-4b47-8d8e-98ca25389492" />

You will need to place the servo as appropriate. If you have the servos labeled from the electronics setup, make sure you put that sticky note/label somewhere else for now so you can attach it to the whole WHEEL later. Make sure you have the servo placed in the composite so that it lies flat and its horn's center is at the center of the wheel. Then, take the horizontal connector piece (here, gray to make it more visible/identifiable) and place it over the servo to "hold" it in place. Use screws.

This is just as a note if you keep on getting confused by me saying screws: it doesn't matter EXACTLY what size screws you will use; you may check the assembly if you absolutely wish to, but it is NOT necessary. Just use the screws you find appropriate based on your own discretion. Don't choose a screw that is absurdly long or absurdly short.

<img width="692" height="922" alt="image" src="https://github.com/user-attachments/assets/f05ab5b8-7c8f-493f-a63c-6a3be55e3d34" />

Here, you will now be adding Plumber's tape around the wheel portion you just worked with. Make sure to wrap it as EVENLY as you can, and make sure you wrap A LOT OF IT! You will be placing it in a composite momentarily, so make sure you have enough to ensure a snug fit in the composite (if you don't have enough, though, don't worry; just take out the center of the wheel again and simply add more Plumber's tape).

<img width="958" height="718" alt="image" src="https://github.com/user-attachments/assets/ac90812f-6306-4e81-85d3-7c144d98badc" />

This is the step where you actually insert it into the composite (which will bind to the wheels). Don't worry about the orientation of its holes YET :)
Make sure the fit is snug, as mentioned before.

<img width="958" height="718" alt="image" src="https://github.com/user-attachments/assets/556018a4-c35c-41c0-a9a2-a48e25c04508" />

You will then be adding the "actual" wheel body now, made of TPU! Be careful here: do NOT refer to the Onshape assembly here; it is WRONG. You CANNOT have the screws BELOW the horn (because there is simply not enough room). What you will be doing, rather, is lining up the holes with the holes of the servo horn first and holding it SECURELY IN THIS POSITION. You will take a screw, add AT LEAST ONE WASHER (which helps deal with the screw biting the TPU in use and helps prevent it from popping out), and begin screwing the wheel DOWN so that the wheel becomes rigidly connected to the servo horn. You can screw in two screw/washer combos before lifting up the wheel to check if the servo is connected: it should be, and very TIGHTLY. You ideally want the screw to be put in so tightly it begins biting the TPU (which is an indication that it's secured far enough). You will be using the 25mm screw, but you might want to add multiple washers to ensure it doesn't go TOO deep (again, use your own discretion while building).

FINALLY: you will need to secure that back composite and the wheels together: twist the back composite until it has all of its holes perfectly lined up with the wheels' holes, and simply screw it in. You can see this pretty clearly from the Onshape assembly above, or the following section view.

<img width="327" height="479" alt="image" src="https://github.com/user-attachments/assets/8d84ad59-f22f-4b02-9b44-ab2d17dac937" />

Here, the screw between the back composite and the wheels binds the two together, ensuring that both spin while the central servo-holder (in the shape of a circle) is stationary.

Quick recap: you now have all your wheels done, and the rough rocker-bogie set up. Now, you will be setting up the EXTRA PARTS IF YOU PRINTED THEM!
Follow the positions from the Onshape assembly.

<img width="487" height="536" alt="image" src="https://github.com/user-attachments/assets/746f5108-c1c8-40a9-b74f-60361711bc87" />

The part above is probably the easiest; you will simply attach the L-shape so that the rightmost screw is at the second screw from the right on the chassis (and ofc vice versa for the other side). Make sure that it lines up so that it actually keeps the rocker-bogie IN PLACE. If necessary, attach some double-sided tape (without ripping off one of the sides) to act as a sort of extra padding (and keep the rocker-bogie further pointed OUTWARDS).

<img width="271" height="421" alt="image" src="https://github.com/user-attachments/assets/fb9d9cc8-7ba6-40f6-86bd-b8b6ca3923da" />

The other part, the one that looks more like a rectangular-ish blob, should be assembled in the following manner. You will add the screws as appropriate (you can skip the screw in the middle if it is too difficult to place immediately): you will be attaching them so that the bogie never hits the chassis (even if something goes horribly wrong) and so that the bogie is also kept pointing OUTWARDS, which is extremely crucial for use. Make sure that you clamp the screws properly with nuts on the other side (as you should for the part above, nuts on the other side of the chassis where the battery/camera turret will go).

Now, you will want to set up the rocker-bogie system itself. Take the two rod ends and combine them to the central cylindrical piece (it's kind of small) with screws; screw them on, and make sure the rod end on one side is about NINETY DEGREES offset from the other. You will attach one of the sides, by a screw and a nut, to the differential bar.

<img width="188" height="209" alt="image" src="https://github.com/user-attachments/assets/3992c54e-aad9-4e4d-b455-d3ef03b1cb1c" />

You can see the connection in the image above: instead of a pin, you will have a screw and a nut to clamp the ball inside the rod end. The other side of the rod end will be attached to the "finger" on the bogie, from before. It will have two nuts on the side of the build facing INWARDS, and another nut will be on the other side of the screw.

<img width="252" height="197" alt="image" src="https://github.com/user-attachments/assets/81ea7c56-fda9-4225-9375-60f459a1050f" />

This is how it should look: a gap of two nuts right above the chassis's railings, and then one nut to clamp it tightly against the bogie.

Repeat this process with both sides, and you should have a working rocker-bogie system (move one side up or down, and the other side MUST do the opposite).

<img width="252" height="197" alt="image" src="https://github.com/user-attachments/assets/167761e3-9c88-4e67-8f37-875d80a51011" />

Now, you're going to need to set up the composites between the rocker-bogie and the wheels.

<img width="692" height="922" alt="image" src="https://github.com/user-attachments/assets/7162541b-7786-4a89-a98f-bd27b87aba6c" />

It will probably end up looking like this for the CENTRAL adapter of the rocker bogie (the one which will NOT have a servo.

<img width="505" height="455" alt="image" src="https://github.com/user-attachments/assets/b8ab023e-6e36-415b-a91b-c5f1a950fcbb" />

See, the one above is completely solid (and not partially hollow like the rest, which leave room for the servo and its horn)? This MUST BE YOUR MIDDLE WHEEL EXTENSION. This will be the wheel that CANNOT spin, and so you want this to be in the middle where it matters the LEAST.

You will screw in the central extension hub (the part selected from the Onshape screenshot) to the appropriate wheel-bogie composite (this can be identified immediately by the fact that there is no central chamfer around the screw-holes).

<img width="366" height="482" alt="image" src="https://github.com/user-attachments/assets/fd7246c2-1210-4870-8419-36424b22887f" />

This is an image of that part (the circular L-shape) for the swerve drive. It is chamfered.

<img width="274" height="298" alt="image" src="https://github.com/user-attachments/assets/7ee2d07c-0092-453a-8e6e-ef5d06b76c38" />

This is an image of the same part for the CENTRAL NON-SWERVE DRIVE WHEEL. IT IS **NOT** CHAMFERED.

You will, for now, simply screw in the non-chamfered part to set up the non-swerve drive CENTRAL wheel for BOTH sides of the rover.

You will then attach the rest of the composite gray parts from above (what I call the circular L-shape or the ARM on the Onshape Assembly) by placing servos through the appropriate cavities (the front and back ones for BOTH the left and right sides) and feeding screws through them.

AS OF RIGHT NOW, YOU SHOULD MAKE SURE THAT THE TOP RIGHT SIDE OF THE ROVER, FOR THE CAVITY AND NOT THE WHEEL, SHOULD HAVE THE SERVO WITH ID 7. FOR THE REMAINING SWERVE DRIVE SERVOS: THE FRONT LEFT WILL BE 8, THE BACK RIGHT WILL BE 9, AND THE BACK LEFT WILL BE 10.

YOU SHOULD HAVE USED SERVOS WITH IDs 1-6 FOR THE WHEELS (if you didn't, you just need to reprogram their ID again, so no foul play, but the right servos being placed in the beginning makes it WAY more convenient).

FOR THE WHEELS, YOU SHALL HAVE ID 1 AS THE FRONT RIGHT, 2 AS THE FRONT LEFT, 3 AS THE MIDDLE RIGHT, 4 AS THE MIDDLE LEFT, 5 AS THE BACK RIGHT, and 6 AS THE BACK LEFT.

The remaining two servos (IDs 11 and 12) will serve for the Camera Turret (pan, which is left and right, and tilt, which is up and down).

You will now have to assemble the wheels to the composite gray parts, the ARM, from above. This is by FAR the most time-consuming/"annoying" step, so be very mindful here (and patient, too, I guess). You will need to feed the appropriate screws THROUGH the arm TO the wheel (which should be already lined up); if you think it appropriate, after feeding the screws through the holes on the Arm, place a few washers (three to four is a good mark, or one nut) on each of the six screws, and THEN clamp this onto the wheel to tighten (this ensures the connection is as rigid as possible and also lets you see the position of the Heat-Set Insert you will be attaching your wheel to).

<img width="496" height="552" alt="image" src="https://github.com/user-attachments/assets/1df5fffb-d6bd-4aae-81bb-d0d969f4a733" />

In other words, when you are done, you should have a wheel like THIS, above (where you just fastened the "internal" 6 screws on the gray-colored piece, the ARM). You should also make sure that your wheel has an opening where it has its JST PH 2.0 3mm pin male connector OPEN (so you can actually connect to it when you need to).

If you have the wrong ID numbers from above, hook your rover up to a monitor; connect the servo you want to change the ID of to the bus servo adapter board, hook THAT up to the Pi (as detailed in the electronics setup), and connect your Pi to the TV to run the appropriate script to change ID (refer to the [electronics setup page](docs/electronics-setup.md) if you need more comprehensive guidance).

Don't worry, this gets sort of annoying, but when you're done it is SMOOTH SAILING. It takes a bit. Repeat the process above with the 6 wheels, and you get better at it!

<img width="692" height="922" alt="image" src="https://github.com/user-attachments/assets/ed190929-8029-44cf-9e1b-a852bf9a2aa4" />

This was how mine looked in the middle.

And of course, when you're done, you have a splendid little rocker-bogie.

<img width="958" height="718" alt="image" src="https://github.com/user-attachments/assets/53b75a3b-b39a-4a89-b9dc-a3fabb4c8d9a" />

Note that HERE, I did not have the EXTRAS parts yet (and so that part of the assembly was done later, if you do have the EXTRAS parts printed - but adding them earlier only helps, and the EXTRAS parts were tested later and were IMMENSELY helpful with reducing clearance, so if that is an issue, you should definitely consider those prints as a solution).

Now, all you have to do is assemble the camera turret. Refer to the Onshape assembly here; that is pretty accurate.

<img width="310" height="355" alt="image" src="https://github.com/user-attachments/assets/5cb1b12a-a2a4-498c-990d-fb438c9631ca" />

You will start off with the PAN servo (should be ID 11 if you're careful), and you will attach this to the servo holder with two screw slots. The CAD files show the camera turret in the center. **I HIGHLY RECOMMEND OFFSETTING IT TO BE AT THE FRONT RIGHT OF THE ROVER, TO LEAVE ROOM FOR THE PI AND WIRING!!!** BE CAREFUL! I found that keeping the servos at the very corner of the front right of the chassis was the ONLY way for the build to work! This was the only way you could expose the male ports of the Servo ID'd 11 to actually communicate with the bus servo adapter board.

<img width="692" height="922" alt="image" src="https://github.com/user-attachments/assets/b348f42b-63a4-430b-a8ed-e23afe07f739" />

This image was taken much later in the build, hence the wiring. Ignore them; the key here is that the 3M tape was the edge of the chassis: the camera LEANS over the edge and is kept in place with that one screw (and that tape keeping it from rotating). Make sure that the servo, when it is put on the servo holder, is oriented so that the male port is EXPOSED on the bottom (which means the servo horn is technically above thin air, NOT the chassis, as you can see from the image).

You should place Servo ID 11 on top of the servo holder from before, and then screw on the four-pronged servo-"placer" for the final Servo (Servo ID 12). You should cut off ONE of the smaller prongs (a knife, an exacto-knife, even scissors or sharp pliers do phenomenally here) and make sure the servo ID'd 12 has the side with its male ports facing the side with the cut-off prongs (so the ports can be accessed sensibly). If you want to secure the servo with glue, or something else, you may; I did not find that necessary. Finally, you will place the camera holder on (attached directly to the servo).

You will need to attach screws to ONE side of the build, the side with the servo horn. Make sure you add a washer between the servo horn and the camera holder; this adds depth and tightens the clamp on the other side. I will attach an image below (also from the final build, and thus, ignore most of the wiring).

<img width="958" height="718" alt="image" src="https://github.com/user-attachments/assets/46ded979-22c3-4489-8e64-54f046f195d5" />

Once you have the servos placed alongside the camera holder attached, you can place the ultrasonic sensor and the camera as relevant (note that the ultrasonic sensor comes with two pins pointing back; these can be safely trimmed - as can any other soldering joint that prevents the sensor from being placed PROPERLY into the cavity).

You can look at your glorious production for a bit before you go on to the WIRING!!!

### The "Electrical" Side of Things
You should refer to the schematics below for much of the actual assembly!
<img width="5000" height="5000" alt="Schematic1" src="https://github.com/user-attachments/assets/687dee59-c39b-43d1-b041-597e12e0f608" />
<img width="5000" height="5000" alt="Schematic2" src="https://github.com/user-attachments/assets/b605afab-c75f-49a1-8569-b34b07549fd5" />
<img width="5000" height="5000" alt="image" src="https://github.com/user-attachments/assets/7f4e7ec9-9776-417d-9255-50be5ff1a0a8" />

Remember, you can refer to [the wiring-guide page](docs/wiring.md) if you want more comprehensive details on ANYTHING.

<img width="692" height="922" alt="image" src="https://github.com/user-attachments/assets/b72f5d72-3c30-44a9-bf6b-50f34d522e9d" />

Let's start with the top. Of course, you should put your battery on the build now. At this point in time, it should be good to go! You just need to add the battery (you can charge it later, although I found charging it before placing it in the first place was the most convenient)...

Here, everything attaches to the battery physically (with 3M, which gives a more rigid connection than you might expect - the rover has survived rolling down a hill before with only minor damage), so you don't need to doubt its strength. The first part is to measure out the 12AWG wire for the ANL Fuse: you will crimp one end to a ring lug (to be attached to the fuse), and the other end to one of the female spade connectors (I find these do break absurdly often, hence the big packet you should've ordered - so they're replaceable and an astonishingly quick fix).

You should make a hole in the ANL Fuse's acrylic housing (I did this with sharp pliers, although I suspect a soldering iron would be just as functional) to facilitate the connection between the fuse and the buck converter (notice the hole allows it to travel at a 90-degree angle from the rest of the fuse); place the cover whilst making sure you have that crimped end (with a ring lug to connect to the fuse) and the other end free to connect to the buck converter.

Pay attention to the polarity here; the +ve side of the battery should have the fuse. The -ve side of the battery (the wires are color-coded as I HIGHLY RECOMMEND YOU DO TOO, RED as +ve and BLACK as -ve) connects directly to the buck converter.

The buck converter is based on a screw terminal. You just screw the wires in, and then you can fix the buck converter in place (I used 3M on the bottom and on the side of the buck converter, as you might be able to see in the image from above). This is the first quarter-or-so of your "basic" circuit.

You can then plug in the crimped +ve end of the cable. You should NOT plug in the -ve end until you actually test something (this is an important point; midway through the build, I will stop you to "test" the wiring; in other words, connect both cables, turn everything on - the buck converter(S) and the power button - and make sure there is connectivity between the two wires, which you can check on the multimeter recommended for this build pretty easily).

You should test NOW.

Turning the buck converter on should give you a red LED light; this is confirmation enough for now. Of course, make sure your +ve and -ve cables are properly oriented for the buck converter (make sure this is also all on the IN side): switching the two would NOT be ideal.

<img width="692" height="922" alt="image" src="https://github.com/user-attachments/assets/351704a2-df26-4cd7-8f99-e28aa410eca4" />

The buck converter should start at about 14V as the conversion out of the box. If you have not checked already and fixed the buck converter in the wiring guide, do so NOW.

Now, yes, I know: both of the wires coming out of the buck converter are black. YES. This is because the power button (which goes on the OUT+ve node of the buck converter) comes with its own (unfortunately BLACK) wires. This is fine; but do NOT get confused and think this is ground; it is NOT (it is the Voltage/HOT lead).

<img width="692" height="922" alt="image" src="https://github.com/user-attachments/assets/42ecdaed-0d1b-498e-9406-46e2456e440f" />

Now, I understand it doesn't look like it, but you should 3M the power button to the battery (this wears off, but it does keep the power button roughly in place no matter what); make sure ONE end of the power button is long enough to reach the buck converter, but cut the other one down significantly. Right next to the power button, you can see the WAGO 5-lever nut: the other side of the power button will feed INTO this nut.

Meanwhile, the OUT-ve end from the buck converter will be fed directly into the FLOATING lever nut in this image (which is closest to the camera). Be careful here. Make sure your polarities are GOOD; you don't want anything to go wrong just YET.

We will have some small-gauge wire here (I recommend either 16AWG or 18AWG, which you should get a few meters of - maybe 5 or so for the rest of the build here, if you haven't gotten it yet). The red, +ve WAGO lever nut (connected to the power button) will be directly connected to the RED 16AWG/18AWG cable, directly into the IN+ end of the other buck converter (mounted to the RIGHT of the Raspberry Pi); the -ve WAGO lever nut (directly connected to the buck converter) will be directly connected to the BLACK 15AWG/18AWG cable, directly into the IN- end of the aforementioned buck converter.

Once you have this connection in place, you may secure the buck converter with some 3M tape and some screws if necessary. On the other end, you will have the OUT+ and OUT- ends of the buck converter. Make sure, here, that when you attach 16AWG/18AWG cables (long enough to reach to a Pi that would be right next door), you keep the polarity in mind (red on +ve, black on -ve), and connect those two ends to the screw terminal from before for the Pi WITHOUT PLUGGING IT IN YET (make sure you have red on the +ve end of the screw terminal and black on the -ve end, of course).

You will NOW NEED TO TEST THE BUILD. DO NOT PLUG IN YOUR PI BECAUSE YOUR PI IS VERY SPECIFIC IN TERMS OF THE VOLTAGE IT WANTS TO RECEIVE (ANYTHING BELOW 4.9 V OR ABOVE 5.25 V WOULD HURT THE PI, SO WE NEED TO CHECK IF THE BUILD IS PROPER). First, check connectivity between the +ve lead of the BATTERY and the +ve end of the screw terminal (it should show positive); do the same with the -ve lead of the BATTERY and the -ve end of the screw terminal (should ALSO be positive); finally, make sure the -ve lead of the battery does NOT connect with the +ve lead of the screw terminal (if this is not true, this would be BAD). Make sure, during all of these tests, everything is turned ON.

Finally, you should simply connect the +ve and -ve leads of the screw terminal and measure the voltage across them: aim for it to be above 5V and slightly below 5.1V (exactly 5.1V is fine; this is optimal, but you want to be careful not to overshoot the number because of an inaccurate multimeter). Turn everything off. ***ALWAYS TURN OFF THE POWER BUTTON FIRST AND THEN THE BUCK CONVERTER.***

If everything is good, you MAY plug this into the Pi now.

We now have the mess of the other three wires EACH on the two WAGO lever nuts (we've taken up TWO on EACH as of right now, for a total of four connections across the two).

Now, here's how I split those up: of course, we have them leading to the six WAGO lever nuts on the bottom of the rover.

<img width="692" height="922" alt="image" src="https://github.com/user-attachments/assets/9dfeb0de-dbc7-4d17-b61e-39beb95f65c9" />

You can see that here. I have 3 +ve WAGO lever nuts (ie, those being fed directly from the previous +ve WAGO nut, which is fed directly from the power button and the buck converter's OUT+ve lead) and 3 -ve WAGO lever nuts (those fed from the previous -ve WAGO nut, which is fed directly from the buck converter's OUT-ve lead). The +ve lever nuts I put to one side; all the -ve ones to the other. You can see this pretty clearly in the image.

Now, what we will deal with is the servo bus adapter and the VK-162. The Pi is connected via the USB-to-USB-C adapter to a USB-C-to-USB-C cable, and then this is connected to the servo bus adapter for its PRIMARY source of communication with the Pi; the servo adapter was then mounted on the BOTTOM (the undercarriage) of the rover's chassis behind the 6 WAGO lever nuts.

Meanwhile, you can now attach the final EXTRAS piece (if you have it): it will be screwed onto the center of the chassis' back side, and its cavity will be filled with 3M adhesive tape that will allow it to stick to the chassis' differential bar extension.

<img width="162" height="226" alt="image" src="https://github.com/user-attachments/assets/6f008987-b45e-4ab7-a145-f67fe23df453" />

This is precisely what the VK-162 GPS module will be resting on, as you can probably see from the earlier photos. If you did not print the EXTRAS plate: don't fret; you can achieve the same with either cardboard or wood, whichever you find more appropriate (and there are holes on the differential bar extension of the chassis precisely so you can tie rope around whatever you have, and make sure it is held up).

You will connect the VK-162 GPS by USB-C, connecting it directly to the Pi (but ensuring that you do not leave much slack so as to not get all of the wires tangled).

Now: the six WAGO cables. You must begin by attaching a relatively short 16AWG/18AWG wire between the +ve and -ve leads to connect directly to the screw terminal of the Bus Servo Adapter (this will be how the first servo gets power). This should be relatively easy to do.

You will then need to take the first servo (in my case, I had the topmost Servo ID 12 directly connecting to the Bus Servo Adapter) of the chain and attach it (make sure this keeps a BALANCED chain between the two sides) to one of the male adapters of the Bus Servo Adapter board (which you may move around until the fit is secure but kind of tight: since the camera turret servos don't move MUCH, this is perfectly fine).

You will now need to attach the connecting wires (those that directly COME IN THE KIT for the servos) to the next servo (my chain went from LEFT -> 12 -> 11 -> 7 -> 1 -> 3 -> 5 -> 9 and the other chain as RIGHT -> 8 -> 2 -> 4 -> 6 -> 10). Note that these chains are NOT equal (this doesn't matter because we are utilizing power injection!); this is fine.

Make sure all of your wires are well connected; tug on them as necessary for confirmation. Now we get to the incendiaries...

<img width="692" height="922" alt="image" src="https://github.com/user-attachments/assets/f0823f76-8931-4f0c-bef8-dd20fd0d7a0a" />

Essentially, the way this'll work is every wire has a RED, WHITE, and a BLACK wire. We will be burning off both the RED and the BLACK wires for all of the cables (except the wire between the LEFT port of the adapter and servo ID 12). You can see this from the image.

The way to do this is simple: hold a match against the specific part of the wire you want to remove (I have two tips here: first, make sure that you split the red/white/black wires so this becomes easier and more localized; and second, make sure that where you burn your RED wire is very far apart from where you burn your WHITE wire so you have no accidental contact and thus, resultant shorting) and hold it for a bit (use an N95 mask, it helps with the small; and do it outside, of coursse); afterwards, simply scratch at the area and the plastic outer covering should kind of just peel off.

Now, you have 22 slots left total on your WAGO lever nuts (6*5 to start off with, 6 used up to power from the initial +ve and -ve WAGO lever nuts, and 2 more used up for the bus servo adapter's power distribution): make sure to be careful of this number.

You will be attaching wires from the +ve and -ve cables to the appropriate wire between EACH servo to serve as a source of power injection. We will be using 16AWG/18AWG wire exclusively here, since that is the wire that is easiest to wrap around the other cables (since that is how we will be setting the connections up to start with).

The burnt sections of the RED wires will be injected power from the ***POSITIVE*** WAGO LEVER NUTS. The burnt sections of the BLACK wires will be injected with power from the ***NEGATIVE*** WAGO LEVER NUTS.

You need to be very careful in terms of signs here.

Make sure that when you connect the wires, you strip the end of the 16AWG/18AWG wire by quite a bit, ensuring you have SLACK and can wrap around the burnt section of the wire you are injecting power to (make sure that the connection between the central WAGO LEVER NUTS and the rest of the burnt wires is kind of weak, of course, so that the rocker-bogie can actually function).

I simply taped over the wired connections after this step (since I wanted this to be a fully solderless build, I tested that out), although I would highly recommend soldering at this step (although it is technically unnecessary, it does give you a lot more confidence about the wiring and is a lot more resistant to wear over time than simple tape).

You will find yourself using a LOT of wire in this stage. That is perfectly fine. It will also take a bit, although that is more so because of how monotonous the build is.

Finally, you will be placing the other two ultrasonic sensors: I placed one on the back (towards the left side) and one pointing DIRECTLY to the left side (securing them with 3M and string, for the most part), something that really matters for the code.

<img width="692" height="922" alt="image" src="https://github.com/user-attachments/assets/871667a9-7f44-4f39-99e4-a4d4b8dcfec5" />

<img width="213" height="250" alt="image" src="https://github.com/user-attachments/assets/fbe6da18-93dc-4ce9-80de-b58e7895bffc" />

With the second, zoomed-in image, you can roughly see where my second ultrasonic sensor is.

And on the back, you can see my third ultrasonic sensor, with my image below.
<img width="692" height="922" alt="image" src="https://github.com/user-attachments/assets/f3943e38-762a-4e8f-a37b-e36196d0ec53" />

Now, you simply need to wire the ultrasonic sensors.

<img width="5000" height="5000" alt="Schematic2" src="https://github.com/user-attachments/assets/b605afab-c75f-49a1-8569-b34b07549fd5" />

Here's what we're working with. Please look at [the wiring-guide page](docs/wiring.md) if you need more specifics as to which specific connectors of the Pi's GPIO pinout we'll be using.

The further ultrasonic sensors might require multiple female-to-male connectors in the middle: this is fine; simply add a few of those.

MAKE SURE THE FIRST ULTRASONIC SENSOR (WIRED TO 5 AND 6 AS THE TRIG/ECHO PAIR) IS THE ONE FACING FORWARD WITH THE CAMERA; MAKE SURE THE SECOND (WIRED TO 17 AND 27 AS THE TRIG/ECHO PAIR) IS THE ONE FACING LEFT; MAKE SURE THE THIRD (WIRED TO 23 AND 24 AS THE TRIG/ECHO PAIR) IS THE ONE FACING BACKWARDS.

Now, you'll see that the wiring is pretty messy (you've seen it across multiple photos now), so you can look at the zip ties here: remember to keep some slack (this is a non-negotiable, of course). You will be working with these zip ties to hopefully make the build WAY more convenient to work with.

After you are done, you may connect the Camera cable to the AI Camera and the Raspberry Pi. Your build is now done! All you have to do now is set up the code.

## Continuing the Code:
### Code Creation Tool
ON YOUR PI, [Open the link to the setup tool.](https://chaitanyag26.github.io/The-Spider-Crab-and-MAST-CAM/); YOU WILL BE DOWNLOADING THESE FILES DIRECTLY ONTO YOUR PI.
Fill in the boxes as appropriate:
1. Hotspot name is the name the Pi's hotspot will be called. Leave it as "RoverNet."
2. Home Wi-Fi connection: if your Pi is currently connected to your desired network, LEAVE THIS BLANK (it'll find the name itself). Otherwise, set the network you want.

Find your home connection name and connect to it. You want to use the Pi's exact Wi-Fi name. You should run:
```
sudo nmcli device wifi connect "<YOUR-WIFI-NAME>" password "<YOUR-WIFI-PASSWORD>"
nmcli -t -f NAME,TYPE connection show
```
Where the line ending in 802-11-wireless is the Wi-Fi name the Pi stores YOUR HOME NETWORK AS. You can type this into the tool (or simply leave it blank and remain connected to your Wi-Fi).

3. Use YOLO model (the checkbox): ticking it means it has better object detection.
4. Model file (the .rpk file's name, as it was saved): you can keep this as the default if you are downloading the .rpk file from the website.
5. Detection threshold: the confidence threshold of a detected object for the program to make a bounding box around its contours (0.4 is a good start).
6. Record video on boot: leave checked if you want to be able to save the full video of a previous run (preferably to watch it later).
7. Install Tailscale: if you want your rover to be able to stream outside your house.

**PRESS** MAKE FILES. Download the files ONE at a time.
Run: `cd ~/Downloads && mv setup.sh rover.cpp rover_cam.py imx500_network_yolo11n_pp.rpk ~/rover-files/`

Then run:
```
cd ~/rover-files
bash setup.sh
```

This should print from `== 1/7` to `== 7/7` to build the rover's code framework.

If you ticked Tailscale:
You should have recieved a link at step 7/7.
If you did not, run `sudo tailscale up`.
If you did, open that link and log into a Tailscale account. Turn on HTTPS certificates (in DNS settings and allow Funnel). Turn off key expiry (three dots), and then run into the Pi's command prompt:
```
sudo tailscale funnel --bg 8080
tailscale funnel status
```

When you're done, run `sudo reboot`.

```
sudo apt install -y ffmpeg
ffmpeg -f image2pipe -framerate 10 -c:v mjpeg -i ~/rover-recordings/<FILE-NAME>.mjpg -c:v libx264 -pix_fmt yuv420p ~/rover-video.mp4
```

The frames are saved at a certain quality, keeping the three newest videos as MJPGs. MJPG files are really cool (collections of JPGs, hence the name *M*otion JPG) but are very annoying to work with. Run the aforementioned code, with the file name of the mjpg you want to convert to an mp4, as appropriate.

If this worked, I'm happy for you! The rover is done! Read a quick manual of a possible fix, and yes, this guide is over (you may skip the following section to [In Case Of Breakage](#in-case-of-breakage), since the next section is a redundant set-up guide in case *THIS* fails). If this did NOT work, shoot me an email (my contact information is at the bottom of this page, tell me the error, and move to the next section): good luck!

### A Back-Up Code Set-Up Guide
Okay, you should have run the electronics setup already (that's been linked above countless times). All we have to do now is set up what we call rover.cpp and rover_cam.py.

Now, you can note that in the PROGRAMS section of this project, I do have versions of these files, but they are set with some specific inputs that are specific to MY VERSION of the Rover (think precisely something like the network the Rover defaults to, or the exact USB-C ports being used, etc.). Now, I will describe how to change the code manually to set this up if the tool above doesn't function or hasn't been added yet. If THIS doesn't work either, then you may refer to my contact information at the bottom and tell me (I should be able to help); or probably just use some Artificial Intelligence (which I'm sure gets the gist of my relatively "primitive" code setup).

Okay, here's how the guide will work:
- Anything `in a code block`
```
either like that
or like this
```
should be copy/pasted into the terminal.
- Anything described <__THING TO BE FILLED IN__> should be filled in with the appropriate detail enclosed INSIDE the brackets (ie, replace "<PI IP ADDRESS>" with something like "192.168.1.152" - which is a fake IP address but just a quick example - etc).

Okay, we have two major programs that we'll work with: rover.cpp (which is in C++ and is the MAIN program) and rovercam.py (which is in Python and reads the AI Camera). You can see them in the [Programs tab](/Programs).

1. Run the following code block:
```
sudo apt update && sudo apt full-upgrade -y
sudo reboot
```

What this does is it updates the Pi before any code is downloaded (to make sure you don't have any defunct/legacy things that might cause problems later).

2. After it reboots, you should log back in and run the following lines:
```
sudo apt install -y build-essential cmake git wget curl network-manager \
  python3-picamera2 python3-numpy python3-pil imx500-all joystick gpiod
```

What this does is download all the main tools we'll be using: `build-essential` and `cmake` help "build" rover.cpp, `python3-picamera2`, `python3-numpy`, `python3-pil`, and `imx500-all` all help control the camera with `rover_cam.py` (which, although named `rovercam.py` on GitHub, will be downloaded as `rover_cam.py`). And of course, `joystick` and `gpiod` help set up the Xbox controller joystick (if you want to use it) and the GPS (our VK-162).

3. After that runs, you want to run:
```
sudo usermod -aG gpio,input,video,dialout,render,netdev $USER
sudo reboot
```

This simply lets the Pi have access to the GPIO pins (for the ultrasonic sensors), the controller (consider the joystick OR the website), the controller, the camera, and the serial ports.

4. After that runs, and you reboot (log back in), run:
```
R=~/SCServo_Linux_220329/SCServo_Linux/examples/SMS_STS/rover
mkdir -p $R
cd $R
wget https://raw.githubusercontent.com/yhirose/cpp-httplib/v0.60.1/httplib.h
```

This lets us download the SCSServo_Linux file library the Feetech STS3215 servos need to function. It will give us the framework which allows `rover.cpp` to function.

5. After that runs, make sure you run:
```
wget -O $R/rover.cpp https://raw.githubusercontent.com/ChaitanyaG26/The-Spider-Crab-and-MAST-CAM/main/Programs/rover.cpp
wget -O $R/rover_cam.py https://raw.githubusercontent.com/ChaitanyaG26/The-Spider-Crab-and-MAST-CAM/main/Programs/rovercam.py
```

This downloads the files `rover.cpp` and `rover_cam.py` (as mentioned above, technically `rovercam.py` on GitHub but labeled as the former after downloading) in the appropriate manner (to the appropriate location).

6. Run `ls $R`: you should see all three files (`httplib.h`, `rover.cpp`, and `rover_cam.py`) here.

```
This lets you see all the files in your Pi's HOME directory.
```

7. Okay, now run the following:
```
cd ~/SCServo_Linux_220329/SCServo_Linux
cmake . && make SCServo
cd $R
cp ../WritePos/CMakeLists.txt .
sed -i 's/WritePos/rover/g' CMakeLists.txt
cmake -DCMAKE_BUILD_TYPE=Release .
make
```

This, effectively makes the `rover.cpp` file. It states, if it works, `[100%] Build target rover` so when you run `ls $R` afterwards, you can see the program `rover`. This should let you continue to the next step. If this does NOT happen, and the terminal throws an error:
1. If it throws the `httplib.h: NO such file or directory`, you either do not have the httplib.h file in the right place (it should be in the same folder as `rover.cpp`) or you did not download it. You can move the file (drag and drop) from the file manager if necessary here.
2. If you get an error about `std::thread` or `reference to pthread` you want to run `cmake -DCMAKE_CXX_FLAGS="-pthread" -DCMAKE_BUILD_TYPE=Release .` and then run the `make` command again.
***IF YOU EVER CHANGE ROVER.CPP, YOU MUST RUN `cd $R && make.` Be careful to run `sudo systemctl restart rover` after if you set up `rover` as a service.

8. Now, you want to run:
```
wget -O $R/imx500_network_yolo11n_pp.rpk https://raw.githubusercontent.com/ChaitanyaG26/The-Spider-Crab-and-MAST-CAM/main/Programs/imx500_network_yolo11n_pp.rpk
```

This downloads the YOLO11n (the 11 nano model) from my GitHub onto your Pi; this will be used for object detection (and it is trained on COCO, which is very nice!)


9. Make sure the sonar (the ultrasonic sensors) are working. Run:
```
cd $R
./rover --sonar-test
```

10. Unplug the GPS. Plug in the servo adapter. Run `ls -l /dev/serial/by-id/`

This should let you see a really long "ID" (name): look at the really long name that has either `1a86` or `QinHeng` on it. Make sure to copy down the entire servo adapter path (something like `/dev/serial/by-id/usb-1a86_USB_Single_Serial_XXXXXXXXXX-if00`).

If you want to, you can also check that all the servos are functioning and properly attached:
```
cd ~/SCServo_Linux_220329/SCServo_Linux/examples/SMS_STS
mkdir -p ScanID
wget -O ScanID/ScanID.cpp https://raw.githubusercontent.com/ChaitanyaG26/The-Spider-Crab-and-MAST-CAM/main/Programs/ScanID.cpp
cp WritePos/CMakeLists.txt ScanID/
cd ScanID && sed -i 's/WritePos/ScanID/g' CMakeLists.txt
cmake . && make
./ScanID <YOUR_SERVO_ADAPTER_FROM_ABOVE_HERE>
```

Make sure to change <YOUR_SERVO_ADAPTER_FROM_ABOVE_HERE> to the servo adapter directory (full ID) you got from above.

11. Now, you'll set up your home network. Run:
```
sudo nmcli device wifi connect "<YOUR_WIFI_NAME_IN_QUOTES>" password "<YOUR_PASSWORD_IN_QUOTES">
nmcli -t -f NAME,TYPE connection show
```

Make your home network is private and DOES NOT HAVE A LOGIN PAGE: a normal home network is necessary for this step.

12. Now, you want to set up the Pi's hotspot!
Run `sudo raspi-config`, find "Localization Options" and then "WLAN Country". Set it to be the country you are in. This is a required step if you need to make a hotspot.

Then, run:
```
sudo nmcli connection add type wifi ifname wlan0 con-name RoverNet autoconnect no ssid RoverNet \
  802-11-wireless.mode ap 802-11-wireless.band bg ipv4.method shared \
  wifi-sec.key-mgmt wpa-psk wifi-sec.psk "<YOUR_HOTSPOT_PASSWORD_IN_QUOTES>"
```

Make sure you change <YOUR_HOTSPOT_PASSWORD_IN_QUOTES> to the password you want to set for your hotspot (which will be named "RoverNet").

13. Set up a password for the website. Run:
```
sudo mkdir -p /etc/rover
echo '<YOUR_WEB_PASSWORD_IN_SINGLE_QUOTES>' | sudo tee /etc/rover/password > /dev/null
sudo chown root:$USER /etc/rover/password
sudo chmod 640 /etc/rover/password
```

Make sure you change <YOUR_WEB_PASSWORD_IN_SINGLE_QUOTES> to the password you want to use for your website (to prevent anybody who DOESN'T KNOW THE WEBSITE from accessing it). When prompted, type in *whatever* username you want (only the password matters).

Then, run:
```
sudo tee /etc/polkit-1/rules.d/50-rover-nm.rules > /dev/null <<RULE
polkit.addRule(function(action, subject) {
    if (action.id.indexOf("org.freedesktop.NetworkManager.") == 0 && subject.user == "$(id -un)") {
        return polkit.Result.YES;
    }
});
RULE
sudo nmcli connection modify RoverNet connection.autoconnect no
```

14. Now, you want to actually test the build (make sure the wheels are off the ground so the rover does not move). Recall the <YOUR_SERVO_ADAPTER_FROM_ABOVE_HERE> from Step 10. Use it in the following line, and run it in the command terminal:
```
sudo systemctl stop rover 2>/dev/null
cd $R
./rover <YOUR_SERVO_ADAPTER_FROM_ABOVE_HERE> --iface wlan0 --hotspot RoverNet --yolo-model $R/imx500_network_yolo11n_pp.rpk --yolo-threshold 0.4
```

You should see something like the following output:
```
[init] IDs 1-6 : wheel mode OK
[init] IDs 7-12: position mode OK
[init] zero saved (steer 7-10, tilt, pan): ...
[sonar] using /dev/gpiochip0 ...
Rover web control is running (no internet needed)
   Control + video : http://10.42.0.1:8080/
```

You want to connect your phone to the wifi RoverNet connects to, and then go to the website it returns (in this case, I would type in `http://10.42.0.1:8080/`). Make sure the controls on that page work (move the servos with the rover in the air).

When you want to end the test, simply write Ctrl + C in the terminal. This should move every servo to the initial position and return `[exit] steering and camera returned to zero`.

15. Run the following to start making the Rover service (which starts the rover on BOOT - when the Pi gets power - and handles a few more nice things for us without requiring the use of SSH):
```
ME=$(id -un)
R=~/SCServo_Linux_220329/SCServo_Linux/examples/SMS_STS/rover
SERIAL=<YOUR_SERVO_ADAPTER_FROM_ABOVE_HERE>
HOME_CONN=<YOUR_WIFI_NAME_IN_QUOTES>
HOTSPOT="RoverNet"
```

Then run:
```
EXTRAS=""
ENVLINE=""
```

Then run:
```
EXTRA="$EXTRA --yolo-model $R/imx500_network_yolo11n_pp.rpk --yolo-threshold 0.4"
mkdir -p ~/rover-recordings
ENVLINE="Environment=ROVER_RECORD_DIR=$HOME/rover-recordings"
```

Then run:
```
sudo tee /etc/systemd/system/rover.service > /dev/null <<UNITFILE
[Unit]
Description=Rover controller (web + autonomy)
After=NetworkManager.service gpsd.service bluetooth.target
Wants=NetworkManager.service gpsd.service bluetooth.target
StartLimitIntervalSec=0

[Service]
User=$ME
SupplementaryGroups=gpio input video dialout render netdev
WorkingDirectory=$R
$ENVLINE
ExecStart=$R/rover $SERIAL --iface wlan0 --home "$HOME_CONN" --hotspot "$HOTSPOT" --password-file /etc/rover/password$EXTRA
Restart=always
RestartSec=3
KillSignal=SIGTERM
TimeoutStopSec=8

[Install]
WantedBy=multi-user.target
UNITFILE
```

Then run:
```
grep ExecStart /etc/systemd/system/rover.service
sudo systemctl daemon-reload
sudo systemctl enable rover
```

Now, know the following commands in case something goes awry:
1. `journalctl -u rover -f` returns a live log of the rover, which you can stop with "Ctrl+C"
2. `sudo systemctl restart rover` if you rebuild rover, you must use this
3. `sudo systemctl stop rover` if you ever need to stop the rover immediately
4. `sudo systemctl disable --now rover` if you ever want to stop having rover run at boot

16. Now, we want to set up the rover to drive OUTSIDE of the local network. Run:
```
curl -fsSL https://tailscale.com/install.sh | sh
sudo tailscale up
```

Now, log into your Tailscale account. Go to your admin page (login.tailscale.com), turn on HTTPS certificates in DNS settings, and allow **Funnel.** Turn off key expiry (three dots), and then run on the Pi's command terminal:
```
sudo tailscale funnel --bg 8080
tailscale funnel status
```

This should return your public address: something like "https://<PI_NAME>.<YOUR_TAILNET>.ts.net" which can be accessed from any device with the web password.

17. Dealing with the Pi's video streaming:
```
sudo apt install -y ffmpeg
ffmpeg -f image2pipe -framerate 10 -c:v mjpeg -i ~/rover-recordings/<FILE-NAME>.mjpg -c:v libx264 -pix_fmt yuv420p ~/rover-video.mp4
```

The frames are saved at a certain quality, keeping the three newest videos as MJPGs. MJPG files are really cool (collections of JPGs, hence the name *M*otion JPG) but are very annoying to work with. Run the aforementioned code, with the file name of the mjpg you want to convert to an mp4, as appropriate.

18. Look over the following changes you can make:
The rover can be altered to have more things happen on boot. Run `sudo systemctl edit --full rover` and change the `ExecStart=` line to include the lines you want to add. Then, run `sudo systemctl restart rover`.

1. `--no-pad` removes the Xbox controller as a possible input source
2. `--no-web` removes the website as a possible input source (and as a broadcast
3. `--no-auto` removes the GPS/ultrasonic sensor/autonomous capabilities of the rover
4. `--port N` streams to a different web port N instead of 8080
5. `--yolo-threshold N` sets the confidence threshold for the model to draw a box
6. `--res WxH` sets a WxH-sized image for home/Tailscale
7. `--hq-fps N` sets the frame rate for home/Tailscale
8. `--hq-quality N` sets the output feed's quality
9. `--no-hq` always defaults to the low-quality/small image (even when at home)
10. `--link-timeout SECONDS` determines the amount of time until the autonomous driving stops without the page checking back on its condition (note that 10 is the default SECONDS; 0 would turn this off completely)
11. `--home-retry SECONDS` determines the period of time that elapses while being on the hotspot since the last check to connect back to the home WiFi (if the web app is NOT in use, since reconnecting would turn the webstream off temporarily).

## In Case Of Breakage
Now, in my case, the rover actually had its central shafts (the ones that mediate the connection between the chassis and the rocker-bogie) broken after the backflipping/rolling down a hill incident (don't worry, the wiring remained intact). This was a relatively basic fix (it only costs like 10-15 grams of filament to reprint the central shafts), and the key feature of the damage was that the chassis "broke" (ie, the shaft for the differential bar of the chassis broke).

Now, the way this works is, you can simply get some large screw (there isn't really a need for a nut), a drill (I used a titanium drill bit, which worked incredibly well, although I assume this was probably slightly overkill), and drill a hole; then screw the screw in.

Put on a bit of Plumber's tape to properly and rigidly bind the ball bearing to the screw, and all of a sudden, you have your differential bar dilemma fixed!

<img width="692" height="922" alt="image" src="https://github.com/user-attachments/assets/e1cfb18a-fcda-4a51-87cb-7221689377b2" />

Then, all you have to do is quickly replace the shafts (this requires taking off the rocker-bogie from the chassis, and thus removing the rod-ends, which is WAY more convenient to do WITHOUT the battery), and you're good!

SO, in case you have the exact same issue: simply drill a hole, fix the ball bearing with a screw, change the shafts, and you should be good to go for the foreseeable future; at the very least, you'll be able to endow the build with a second life.

THAT'S IT! THAT'S THE MANUAL COMPLETED!

If ANY of the steps above return an error or an issue in setup, you may contact me at chaitanyag2612@gmail.com for support.

ADMIRE YOUR CREATION! YOU'RE DONE!

[Go back home.](/README.md)
