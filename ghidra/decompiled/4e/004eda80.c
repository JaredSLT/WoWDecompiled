
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Minimap_FreePoiAndObjInfo(void)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  
  MinimapMd5_ResetGlobalsAndUnlink();
  uVar1 = 0;
  do {
    if (*(int *)((int)&DAT_00bc8438 + uVar1) != 0) {
      Fastcall_ReleaseAndDeleteAtZero();
      *(undefined4 *)((int)&DAT_00bc8438 + uVar1) = 0;
    }
    *(undefined4 *)((int)&DAT_00bc843c + uVar1) = 0;
    *(undefined4 *)((int)&DAT_00bc8440 + uVar1) = 0xffffffff;
    *(undefined4 *)((int)&DAT_00bc8444 + uVar1) = 0xffffffff;
    uVar1 = uVar1 + 0xa4;
  } while (uVar1 < 0x14800);
  if (DAT_00bc8304 != 0) {
    CGxDevice_VtableBcIfPtr();
  }
  uVar1 = 0;
  DAT_00bc8304 = 0;
  if (DAT_00bc817c != 0) {
    do {
      RetOnly_108();
      uVar1 = uVar1 + 1;
    } while (uVar1 < DAT_00bc817c);
  }
  if (DAT_00bc8180 != 0) {
    SMem3_FreeLockedAlways1(DAT_00bc8180,s___AUPOIINFO___0084c620,0xfffffffe,0);
  }
  _DAT_00bc8178 = 0;
  DAT_00bc817c = 0;
  DAT_00bc8180 = 0;
  piVar2 = &DAT_00bc82b8;
  iVar3 = 5;
  do {
    if (*piVar2 != 0) {
      SMem3_FreeLockedAlways1(*piVar2,s___AUOBJINFO___0084c658,0xfffffffe,0);
    }
    piVar2[-2] = 0;
    piVar2[-1] = 0;
    *piVar2 = 0;
    piVar2 = piVar2 + 4;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  DAT_00bc8264 = 0;
  return;
}

