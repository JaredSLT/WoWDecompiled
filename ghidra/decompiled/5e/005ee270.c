
void __fastcall Player_C_EnterFarSight(int param_1)

{
  if ((*(byte *)(param_1 + 0x1c70) & 1) == 0) {
    Player_C_ApplyFarSight();
  }
  return;
}

