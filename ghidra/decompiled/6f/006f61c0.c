
void __fastcall luaD_growCI(int param_1)

{
  if (0x1000 < *(ushort *)(param_1 + 0x2c)) {
    luaD_throw();
    return;
  }
  luaD_reallocCI();
  if (0x1000 < *(ushort *)(param_1 + 0x2c)) {
    luaG_runerror(param_1,s_stack_overflow_00871750);
  }
  return;
}

