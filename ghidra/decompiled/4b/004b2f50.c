
void __fastcall SpellBook_RemoveThenLearn(undefined4 param_1)

{
  SpellBook_RemoveSpell();
  SpellBook_LearnSpell(param_1);
  return;
}

