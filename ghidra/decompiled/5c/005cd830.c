
int * __fastcall CGxString_AllocFromPool(int param_1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  byte bVar6;
  int *piVar7;
  
  piVar2 = DAT_00c2b990;
  if ((((uint)DAT_00c2b990 & 1) == 0) && (DAT_00c2b990 != (int *)0x0)) {
    iVar3 = *DAT_00c2b990;
    if (iVar3 != 0) {
      uVar1 = DAT_00c2b990[1];
      if (((uVar1 & 1) == 0) && (uVar1 != 0)) {
        piVar7 = (int *)((int)DAT_00c2b990 + (uVar1 - *(int *)(iVar3 + 4)));
      }
      else {
        piVar7 = (int *)(uVar1 & 0xfffffffe);
      }
      *piVar7 = iVar3;
      *(int *)(*piVar2 + 4) = piVar2[1];
      *piVar2 = 0;
      piVar2[1] = 0;
    }
    *piVar2 = (int)DAT_00c2b998;
    piVar2[1] = *(int *)((int)DAT_00c2b998 + 4);
    *(int **)((int)DAT_00c2b998 + 4) = piVar2;
    DAT_00c2b998 = piVar2;
    return piVar2;
  }
  bVar6 = -(param_1 != 0) & 2;
  iVar3 = SMem3_AllocThenZeroIfFlag8(0xc4,s___AUCGxString___0085f56c,0xfffffffe,8);
  if (iVar3 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)CGxString_InitAllocated();
  }
  if (bVar6 != 0) {
    piVar7 = piVar2;
    if (piVar2 == (int *)0x0) {
      piVar7 = (int *)&DAT_00c2b998;
    }
    if (*piVar7 != 0) {
      piVar4 = (int *)CGxString_DecodePoolNext(0xffffffff);
      *piVar4 = *piVar7;
      *(int *)(*piVar7 + 4) = piVar7[1];
      *piVar7 = 0;
      piVar7[1] = 0;
    }
    if (bVar6 != 1) {
      *piVar7 = (int)DAT_00c2b998;
      piVar7[1] = *(int *)((int)DAT_00c2b998 + 4);
      *(int **)((int)DAT_00c2b998 + 4) = piVar2;
      DAT_00c2b998 = piVar7;
      return piVar2;
    }
    *piVar7 = (int)&DAT_00c2b998;
    piVar7[1] = (int)DAT_00c2b99c;
    puVar5 = (undefined4 *)CGxString_DecodePoolNext(DAT_00c2b994);
    *puVar5 = piVar7;
    DAT_00c2b99c = piVar2;
  }
  return piVar2;
}

