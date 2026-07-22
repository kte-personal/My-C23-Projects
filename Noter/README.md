# Ticket System Per File. C23
Each project has it's own self contained context space.
This project tried to solve it by creating file based tickets, to see the state of that space, on a glance.
You could use the program raw, but it's meant to be interfaced with a code editor via plugin, or helper scripts.

Commands:

<none>: List all tickets based on date, and where it points to.
create: Create and append the ticket to the log file
delete: Delete ticket based on UUID

Ticket Format
// Required
[UUID]
[Timestamp]
//Optional:
[FilePath+NameBasedOnRelativeRoot]
[FileLine]
Note here.

Example
[127631d1-cf4d-4c40-a03b-2dbb82162d4a]
[2006-08-14T02:34:56-06:00]
[02_World/Locations/ElfCamp.md]
[12] // Git integrations? Maybe alert when the original file has changed?

Considering the camp is close to the human settlement, how does the cave survive? Is it hidden? How? Magic or just good placement?

Default behaviour
UUID, Timestamp is auto-generated, and is meant to be read by a machine, not human.

Assumed enviroment of the notetaking system.
This project assumed that, these objects are first class citizens in a project.

Text as the storage medium (Markdown are text)
Raw Text Manipulation, via Text Editors (neovim, vscode, and such)
Git
Directory Based Organisation
Which problem does it solve?
In my notetaking system, there are 2 temporal roads that the note system is used.
One is an active system, generally used contantly. Imagine: student work, job notes, daily notes, and such.
This space is well defined and poses not much of a problem with holding the general tree, and context of the notes inside my mind.
The other is one, hobby driven spaces. These work, burn with passion for a few weeks, then go to slumber, until I pick them back up.

Problem: Getting context and current progress takes quite a bit of startup time, before I'm able to start again.
This causes me to not do it. Wanting me to leave more, because the activation energy just takes a little more than my monkey-mind wants to put in.


Tried technologies
** Task-Warrior **
I've tried Task-Warrior, and it's exceptional at the Global level.
However, this means you have to define the Top-Level State, at the project level.
Taskwarrior does support tagging, meaning, you could have several projects defined at Global level.
But that requires proper task hygiene.
It's also more of an ecosystem, this project does not reach that level of complexity. 
