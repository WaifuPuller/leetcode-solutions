# Java walkthrough

Read the [problem explanation](../README.md) for the task and concepts.

## Reading the code

Java arrays use .length and zero-based indices. ArrayList stores a changing sequence, and new ArrayList<>(path) copies a path when needed.

1. Map each email to an account index.
2. Union accounts whenever an email already has an owner.
3. Group emails by their final representative.
4. Return each name followed by its sorted emails.

Path compression makes later representative lookups faster.

## Example

Two accounts named John sharing one email become one account with both sets of emails.

## Cost

Near-linear union-find work plus sorting emails. Space is O(accounts + emails).

Names alone do not establish a connection.
