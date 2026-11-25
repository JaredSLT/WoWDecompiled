
bool __fastcall Collide_TrueWhenBehindSteepZero(int param_1)

{
  int iVar1;
  
  iVar1 = Collide_OkUnlessBehindSteep(*(undefined4 *)(param_1 + 0x15c));
  return iVar1 == 0;
}

