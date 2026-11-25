
void __thiscall GfxShader_ReleaseKind1IfSlot2d4Is10(int param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = *param_2;
  if ((*(int *)(iVar1 + 0x1c) == 1) && (*(int *)(iVar1 + 0x20) != 0)) {
    if (*(int *)(param_1 + 0x2d4) == 10) {
      (*DAT_00c0f3a0)(1,iVar1 + 0x20);
    }
    *(undefined4 *)(*param_2 + 0x20) = 0;
  }
  return;
}

