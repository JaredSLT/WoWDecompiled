
void __fastcall CMapObjGroup_ReleaseVertArray(undefined4 *param_1)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  
  piVar1 = (int *)*param_1;
  if (piVar1 != (int *)0x0) {
    iVar4 = *piVar1;
    if (iVar4 != 0) {
      uVar2 = piVar1[1];
      if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
        piVar3 = (int *)((int)piVar1 + (uVar2 - *(int *)(iVar4 + 4)));
      }
      else {
        piVar3 = (int *)(uVar2 & 0xfffffffe);
      }
      *piVar3 = iVar4;
      *(int *)(*piVar1 + 4) = piVar1[1];
      *piVar1 = 0;
      piVar1[1] = 0;
    }
    *piVar1 = (int)&DAT_00ce26d0;
    piVar1[1] = (int)DAT_00ce26d4;
    if ((((uint)DAT_00ce26d4 & 1) != 0) || (DAT_00ce26d4 == (int *)0x0)) {
      *(int **)((uint)DAT_00ce26d4 & 0xfffffffe) = piVar1;
      DAT_00ce26d4 = piVar1;
      *param_1 = 0;
      return;
    }
    iVar4 = DAT_00ce26cc;
    if (DAT_00ce26cc < 0) {
      iVar4 = (int)&DAT_00ce26d0 - *(int *)(DAT_00ce26d0 + 4);
    }
    *(int **)((int)DAT_00ce26d4 + iVar4) = piVar1;
    DAT_00ce26d4 = piVar1;
    *param_1 = 0;
  }
  return;
}

