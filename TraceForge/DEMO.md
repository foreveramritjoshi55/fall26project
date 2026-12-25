# TraceForge V1.0 sample run

This example was checked against the current program. Output excerpts omit repeated menus.

## Input

Enter these lines in order: add an event, search for it, delete it, and exit.

```text
1
101
Application started
3
101
4
101
6
```

## Output excerpts

```text
Targeted id has been found !
101 Application started
```

```text
Deleted Event: 101 Application started
```

## What this demonstrates

Each event is a node containing an ID, an action, and a pointer to the next node. Searching follows these pointers until an ID matches. Deleting reconnects the list before freeing the matching node.

Appending, searching, and deleting are O(n) in the worst case. The list uses O(n) space for n events. These costs treat event-description length as bounded.

Use valid integer input for this V1.0 demonstration. Input validation and end-of-input handling still need improvements; see the main README.
