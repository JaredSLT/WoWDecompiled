
void __thiscall Object_C_FinishSpellKitPhase(int param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  if (param_2 < 0) {
    return;
  }
  if (DAT_00c0d78c < param_2) {
    return;
  }
  if (*(int *)(DAT_00c0d788 + param_2 * 4) == 0) {
    return;
  }
  iVar2 = Unit_BloodRowPtrOrAlt1d0();
  if (iVar2 == 0) {
    return;
  }
  switch(param_3) {
  case 0:
    iVar2 = *(int *)(iVar2 + 8);
    break;
  case 1:
    iVar2 = *(int *)(iVar2 + 0xc);
    goto LAB_00614264;
  case 2:
  case 3:
    iVar2 = *(int *)(iVar2 + 0x10);
    break;
  case 4:
    iVar2 = *(int *)(iVar2 + 4);
LAB_00614264:
    if (iVar2 < 0) {
      return;
    }
    if (DAT_00c0d750 < iVar2) {
      return;
    }
    piVar3 = *(int **)(DAT_00c0d74c + iVar2 * 4);
    goto LAB_00614293;
  default:
    goto switchD_00614250_default;
  }
  if ((-1 < iVar2) && (iVar2 <= DAT_00c0d750)) {
    piVar3 = *(int **)(DAT_00c0d74c + iVar2 * 4);
LAB_00614293:
    if (piVar3 != (int *)0x0) {
      iVar2 = *(int *)(param_1 + 0xb4);
      while (iVar2 != 0) {
        piVar1 = (int *)(iVar2 + 0x1c);
        iVar2 = *(int *)(iVar2 + 0x8c);
        if (((int *)*piVar1 != (int *)0x0) && (*(int *)*piVar1 == *piVar3)) {
          CEffect_Finish();
        }
      }
    }
  }
switchD_00614250_default:
  return;
}

