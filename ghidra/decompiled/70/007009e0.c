
void luaK_patchtohere(void)

{
  undefined4 extraout_EDX;
  
  luaK_getlabel();
  luaK_ConcatJump_FixjumpTail_OrStore(extraout_EDX);
  return;
}

