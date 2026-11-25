
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Fill_DAT_00ce98e0_From_DAT_00ce9d60(void)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iStack_c;
  
  iVar2 = _DAT_00ce9d14;
  iVar4 = 0;
  uVar6 = 1;
  if (0 < DAT_00ce9d64) {
    iStack_c = DAT_00ce9d60;
    do {
      if ((iVar4 < 0) || (iVar7 = iStack_c, DAT_00ce9d64 <= iVar4)) {
        iVar7 = 0;
      }
      if ((*(int *)(iVar7 + 4) == _DAT_00ce9d14) &&
         (((*(float *)(iVar7 + 8) != DAT_007ffd74 || (*(float *)(iVar7 + 0xc) != DAT_007ffd74)) ||
          (*(float *)(iVar7 + 0x10) != DAT_007ffd74)))) {
        uVar6 = uVar6 + 1;
      }
      iVar4 = iVar4 + 1;
      iStack_c = iStack_c + 0x30;
    } while (iVar4 < DAT_00ce9d64);
  }
  bVar1 = false;
  if ((DAT_00ce98dc < uVar6) && (_DAT_00ce98d8 < uVar6)) {
    iVar4 = _DAT_00ce98e4;
    if (_DAT_00ce98e4 == 0) {
      iVar4 = ReturnPow2Below40OrStoreCap_0c(uVar6);
    }
    uVar3 = AlignUpToPositiveDivisor(uVar6,iVar4);
    LightRef_PtrArray_SetCapacity(uVar3);
  }
  iStack_c = 0;
  DAT_00ce98dc = uVar6;
  if (0 < DAT_00ce9d64) {
    iVar7 = 0;
    iVar4 = 4;
    do {
      if ((iVar7 < 0) || (DAT_00ce9d64 <= iStack_c)) {
        iVar5 = 0;
      }
      else {
        iVar5 = DAT_00ce9d60 + iVar7;
      }
      if (*(int *)(iVar5 + 4) == iVar2) {
        if (((*(float *)(iVar5 + 8) == DAT_007ffd74) && (*(float *)(iVar5 + 0xc) == DAT_007ffd74))
           && (*(float *)(iVar5 + 0x10) == DAT_007ffd74)) {
          bVar1 = true;
          *DAT_00ce98e0 = iVar5;
        }
        else {
          *(int *)(iVar4 + (int)DAT_00ce98e0) = iVar5;
          iVar4 = iVar4 + 4;
        }
      }
      iStack_c = iStack_c + 1;
      iVar7 = iVar7 + 0x30;
    } while (iStack_c < DAT_00ce9d64);
    if (bVar1) {
      return;
    }
  }
  if (DAT_00ce9d6c < 1) {
    *DAT_00ce98e0 = 0;
    return;
  }
  *DAT_00ce98e0 = *(int *)(DAT_00ce9d68 + 4);
  return;
}

