
/* WARNING: Removing unreachable block (ram,0x005c85c3) */

void __fastcall CImVector_VERT_UnlinkRelease(int *param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  
  VERT_FreeBuffer();
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  CImVector_FreeData();
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  if (param_1[4] != 0) {
    SMem3_FreeLockedAlways1(param_1[4],s___AUVERT___0085f690,0xfffffffe,0);
  }
  iVar1 = *param_1;
  if (iVar1 != 0) {
    uVar2 = param_1[1];
    if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
      piVar3 = (int *)((int)param_1 + (uVar2 - *(int *)(iVar1 + 4)));
    }
    else {
      piVar3 = (int *)(uVar2 & 0xfffffffe);
    }
    *piVar3 = iVar1;
    *(int *)(*param_1 + 4) = param_1[1];
    *param_1 = 0;
    param_1[1] = 0;
  }
  return;
}

