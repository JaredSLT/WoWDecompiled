
void __fastcall MinimapFrame_Step_2(int *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int local_8;
  
  piVar3 = &DAT_00bc8438;
  local_8 = 0x200;
  do {
    if (((*(byte *)(piVar3 + 1) & 2) != 0) && (*piVar3 != 0)) {
      iVar2 = *param_1;
      piVar1 = param_1;
      while ((iVar2 != 0 &&
             ((float)piVar3[-1] < *(float *)(iVar2 + 0x8c) ==
              ((float)piVar3[-1] == *(float *)(iVar2 + 0x8c))))) {
        piVar1 = (int *)(iVar2 + 0x88);
        iVar2 = *piVar1;
      }
      piVar3[-2] = *piVar1;
      *piVar1 = (int)(piVar3 + -0x24);
    }
    piVar3 = piVar3 + 0x29;
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  return;
}

