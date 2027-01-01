<!-- markdownlint-disable MD013 --><!-- Tables cannot be split up over lines, hence will break 80 characters per line -->

# Requirements

These are the requirements of Beer Sim.
The status of a requirement is 'Done' or 'To do'.
Its proof links to the proof that it is done, or to its GitHub issue.

## 1. Requirements

The requirements of these requirements.

| ID | Requirement | Status | Proof |
| ---- | ------------- | -------- | ------- |
| R1.1 | All requirements are kept in `docs/requirements.md`, in a table for each section | Done | [1](https://github.com/richelbilderbeek/beer_sim/blob/main/beer_sim_test.cpp#L199) |
| R1.1.1 | A table of requirements has the columns 'ID' (such as `R1.1`), 'Requirement' (its text), 'Status' and 'Proof' | Done | [1](https://github.com/richelbilderbeek/beer_sim/blob/main/beer_sim_test.cpp#L207) |
| R1.1.2 | The status of a requirement is 'Done' or 'To do' | Done | [1](https://github.com/richelbilderbeek/beer_sim/blob/main/beer_sim_test.cpp#L216) |
| R1.1.3 | The 'Proof' column links to one or more pieces of proof that the requirement is done: a test in the code, a screenshot or a GitHub issue that has been closed with success | Done | [1](https://github.com/richelbilderbeek/beer_sim/blob/main/beer_sim_test.cpp#L225) |
| R1.1.4 | The pieces of proof are numbered, e.g. '1, 2, 3' | Done | [1](https://github.com/richelbilderbeek/beer_sim/blob/main/beer_sim_test.cpp#L239) |
| R1.1.5 | The proof for a requirement with the 'To do' status always links to a GitHub issue | Done | [1](https://github.com/richelbilderbeek/beer_sim/blob/main/beer_sim_test.cpp#L252) |
| R1.2 | Each requirement has a number, `Ra.b`, where `a` is its section and `b` its place in the section (and `Ra.b.c` for a part of a requirement) | Done | [1](https://github.com/richelbilderbeek/beer_sim/blob/main/beer_sim_test.cpp#L261) |
| R1.2.1 | Each requirement that is done, and can be tested by code, is tested by one minimal test, of which the documentation says which requirement it tests, such as `/// Tests R1.2: ...` | Done | [1](https://github.com/richelbilderbeek/beer_sim/blob/main/beer_sim_test.cpp#L271) |
| R1.3 | The section headings are numbered successively, starting at 1, such as '1. Requirements'. The requirements of a section start with the number of their section, such as `R1.`, and are numbered successively, as are their parts | Done | [1](https://github.com/richelbilderbeek/beer_sim/blob/main/beer_sim_test.cpp#L286) |
| R1.4 | When a requirement mentions another section, such as [the screen](#4-screen) or [the website](#8-website), it links to that section | Done | [1](https://github.com/richelbilderbeek/beer_sim/blob/main/beer_sim_test.cpp#L311) |

## 2. Game

| ID | Requirement | Status | Proof |
| ---- | ------------- | -------- | ------- |
| R2.1 | Beer Sim is a beer simulator game | Done | [1](https://github.com/richelbilderbeek/beer_sim/blob/main/beer_sim_test.cpp#L337) |
| R2.2 | The goal of the player is to have a beer with foam: beer with foam is yummie, beer without foam is yuck | Done | [1](https://github.com/richelbilderbeek/beer_sim/blob/main/beer_sim_test.cpp#L343) |
| R2.3 | The game is played by clicking with the mouse: a click anywhere in the game gives the beer a fresh head of foam | Done | [1](https://github.com/richelbilderbeek/beer_sim/blob/main/beer_sim_test.cpp#L353) |
| R2.4 | The goal of the game is to be simple and fun and not too serious | Done | [1](https://github.com/richelbilderbeek/beer_sim/issues/5) |

## 3. Beer

| ID | Requirement | Status | Proof |
| ---- | ------------- | -------- | ------- |
| R3.1 | The game starts with a beer with foam | Done | [1](https://github.com/richelbilderbeek/beer_sim/blob/main/beer_sim_test.cpp#L365), [2](beer_sim.png) |
| R3.2 | The foam does not last forever: each second, it has a chance of 1 in 10 to disappear | Done | [1](https://github.com/richelbilderbeek/beer_sim/blob/main/beer_sim_test.cpp#L372) |
| R3.3 | Time passes in the game in steps of one second | Done | [1](https://github.com/richelbilderbeek/beer_sim/blob/main/beer_sim_test.cpp#L387) |
| R3.4 | A beer without foam stays without foam, until the player clicks | Done | [1](https://github.com/richelbilderbeek/beer_sim/blob/main/beer_sim_test.cpp#L399) |
| R3.5 | The image of the beer with or without foam differs by one line. It is part of the fun that this is such a minimal change | Done | [1](https://github.com/richelbilderbeek/beer_sim/blob/main/beer_sim_test.cpp#L408), [2](screenshots/with_foam.png), [3](screenshots/without_foam.png) |

## 4. Screen

| ID | Requirement | Status | Proof |
| ---- | ------------- | -------- | ------- |
| R4.1 | The screen shows a girl that holds a beer | Done | [1](https://github.com/richelbilderbeek/beer_sim/blob/main/beer_sim_test.cpp#L427), [2](beer_sim.png) |
| R4.2 | The beer looks different with and without foam | Done | [1](https://github.com/richelbilderbeek/beer_sim/blob/main/beer_sim_test.cpp#L436) |
| R4.3 | At the start of the game, the girl says 'Make me happy!' | Done | [1](https://github.com/richelbilderbeek/beer_sim/blob/main/beer_sim_test.cpp#L446), [2](beer_sim.png) |
| R4.4 | After a click, the girl says 'Yummie! Beer with foam!' | Done | [1](https://github.com/richelbilderbeek/beer_sim/blob/main/beer_sim_test.cpp#L453) |
| R4.5 | When the foam has disappeared, the girl says 'Yuck! Beer without foam!' | Done | [1](https://github.com/richelbilderbeek/beer_sim/blob/main/beer_sim_test.cpp#L461) |
| R4.6 | The screen has a fixed size of 824 x 818 pixels | Done | [1](https://github.com/richelbilderbeek/beer_sim/blob/main/beer_sim_test.cpp#L469) |
| R4.7 | In the desktop version, the title of the window is 'Beer Simulator' | Done | [1](https://github.com/richelbilderbeek/beer_sim/blob/main/beer_sim_test.cpp#L477) |
| R4.8 | The image of the girl is AI generated, to prevent copyright issues | Done | [1](https://github.com/richelbilderbeek/beer_sim/blob/main/beer_sim_test.cpp#L484), [2](https://github.com/richelbilderbeek/beer_sim/issues/7), [3](beer_sim.png) |
| R4.9 | The image of the girl shows a stereotypical pretty and young adult Oktoberfest girl, as this is part of the joke of the game | Done | [1](beer_sim.png) |

## 5. Technical

| ID | Requirement | Status | Proof |
| ---- | ------------- | -------- | ------- |
| R5.1 | The code is at <https://github.com/richelbilderbeek/beer_sim> | Done | [1](https://github.com/richelbilderbeek/beer_sim/blob/main/beer_sim_test.cpp#L492) |
| R5.2 | Written in C++17 | Done | [1](https://github.com/richelbilderbeek/beer_sim/blob/main/beer_sim_test.cpp#L498) |
| R5.3 | The game uses Qt 6 | Done | [1](https://github.com/richelbilderbeek/beer_sim/blob/main/beer_sim_test.cpp#L504) |
| R5.4 | The game is free software, with the GPL 3.0 license | Done | [1](https://github.com/richelbilderbeek/beer_sim/blob/main/beer_sim_test.cpp#L511) |
| R5.5 | Beer Sim has a 100% code coverage | Done | [1](https://github.com/richelbilderbeek/beer_sim/blob/main/beer_sim_test.cpp#L518) |
| R5.6 | Each requirement that can be tested by code, must be tested by code. Such requirements provide proof by a direct link to the test with which the requirement is tested | Done | [1](https://github.com/richelbilderbeek/beer_sim/blob/main/beer_sim_test.cpp#L533) |

## 6. Platforms and release

| ID | Requirement | Status | Proof |
| ---- | ------------- | -------- | ------- |
| R6.1 | The game is cross-platform: it runs on Linux and Windows | Done | [1](https://github.com/richelbilderbeek/beer_sim/blob/main/beer_sim_test.cpp#L547) |
| R6.2 | The Windows version can be downloaded and runs without installing Qt | Done | [1](https://github.com/richelbilderbeek/beer_sim/blob/main/beer_sim_test.cpp#L554) |
| R6.3 | The game can be played in a web browser | Done | [1](https://github.com/richelbilderbeek/beer_sim/blob/main/beer_sim_test.cpp#L561) |
| R6.4 | The game can be played on [itch.io](https://richelbilderbeek.itch.io/beer-sim) | Done | [1](https://github.com/richelbilderbeek/beer_sim/blob/main/beer_sim_test.cpp#L568) |
| R6.5 | Every change to the game is uploaded to itch.io automatically | Done | [1](https://github.com/richelbilderbeek/beer_sim/blob/main/beer_sim_test.cpp#L574) |
| R6.6 | The game can be downloaded as a Debian package, for Debian 13 and Ubuntu 24.04 or newer | Done | [1](https://github.com/richelbilderbeek/beer_sim/blob/main/beer_sim_test.cpp#L581) |

## 7. Continuous integration

| ID | Requirement | Status | Proof |
| ---- | ------------- | -------- | ------- |
| R7.1 | A CI script checks that the game builds and that its tests pass | Done | [1](https://github.com/richelbilderbeek/beer_sim/blob/main/beer_sim_test.cpp#L589) |
| R7.2 | A CI script checks that the code coverage is 100% | Done | [1](https://github.com/richelbilderbeek/beer_sim/blob/main/beer_sim_test.cpp#L596) |
| R7.3 | A CI script checks that the desktop versions start and keep running | Done | [1](https://github.com/richelbilderbeek/beer_sim/blob/main/beer_sim_test.cpp#L602) |
| R7.4 | A CI script checks that the browser version works, by playing it in a browser | Done | [1](https://github.com/richelbilderbeek/beer_sim/blob/main/beer_sim_test.cpp#L608) |
| R7.5 | A CI script checks the style of all Markdown files | Done | [1](https://github.com/richelbilderbeek/beer_sim/blob/main/beer_sim_test.cpp#L614) |
| R7.6 | A CI script checks the spelling of all Markdown files | Done | [1](https://github.com/richelbilderbeek/beer_sim/blob/main/beer_sim_test.cpp#L620) |
| R7.7 | A CI script checks for broken links | Done | [1](https://github.com/richelbilderbeek/beer_sim/blob/main/beer_sim_test.cpp#L626) |
| R7.8 | A CI script checks that the Debian package installs, runs and uninstalls on clean Debian and Ubuntu systems | Done | [1](https://github.com/richelbilderbeek/beer_sim/blob/main/beer_sim_test.cpp#L632) |
| R7.9 | The game's code coverage is displayed as a badge in the root `README.md` file | Done | [1](https://github.com/richelbilderbeek/beer_sim/blob/main/beer_sim_test.cpp#L643) |

## 8. Website

| ID | Requirement | Status | Proof |
| ---- | ------------- | -------- | ------- |
| R8.1 | There is a Zensical website about the game, that is updated by a CI script | Done | [1](https://github.com/richelbilderbeek/beer_sim/blob/main/beer_sim_test.cpp#L651) |
| R8.2 | The 'Play' page has the game, playable in the browser | Done | [1](https://github.com/richelbilderbeek/beer_sim/blob/main/beer_sim_test.cpp#L658) |
| R8.3 | The 'Devlog' page has the posts of the devlog on itch.io, newest first | Done | [1](https://github.com/richelbilderbeek/beer_sim/blob/main/beer_sim_test.cpp#L665) |
| R8.4 | The visitors of each page are counted with GoatCounter, without using cookies | Done | [1](https://github.com/richelbilderbeek/beer_sim/blob/main/beer_sim_test.cpp#L673) |
| R8.5 | The website has a page called 'Screenshots', which shows screenshots of new features in later releases | Done | [1](https://github.com/richelbilderbeek/beer_sim/blob/main/beer_sim_test.cpp#L680), [2](screenshots/browser.png) |
| R8.6 | The website of the game matches the theme of the game and uses in-game sprites as elements of that theme | Done | [1](https://github.com/richelbilderbeek/beer_sim/blob/main/beer_sim_test.cpp#L697), [2](screenshots/website.png) |
| R8.7 | Upon a new release, the devlog post is posted to LinkedIn | To do | [1](https://github.com/richelbilderbeek/beer_sim/issues/10) |

<!-- markdownlint-enable MD013 -->
