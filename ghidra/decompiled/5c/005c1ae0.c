
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __fastcall CGxFont_Create(char *param_1,undefined4 *param_2,float param_3,uint param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  
  if ((((param_1 == (char *)0x0) || (*param_1 == '\0')) || (_DAT_007ff9d8 <= param_3)) ||
     (param_3 <= DAT_007ffd74)) {
    SErr_SetCachedError(0x57);
    return 0;
  }
  iVar1 = SMem3_AllocThenZeroIfFlag8(0x250,s___AUCGxFont___0085f554,0xfffffffe,8);
  if (iVar1 == 0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar2 = (int *)A8ccA8bc_ConstructBothBuckets();
    piVar4 = piVar2;
    if (piVar2 != (int *)0x0) goto LAB_005c1b54;
  }
  piVar2 = (int *)&DAT_00c2b978;
LAB_005c1b54:
  if (*piVar2 != 0) {
    piVar3 = (int *)CGxFont_DecodeFontDescNext(0xffffffff);
    *piVar3 = *piVar2;
    *(int *)(*piVar2 + 4) = piVar2[1];
    *piVar2 = 0;
    piVar2[1] = 0;
  }
  *piVar2 = (int)DAT_00c2b978;
  piVar2[1] = *(int *)((int)DAT_00c2b978 + 4);
  *(int **)((int)DAT_00c2b978 + 4) = piVar4;
  if ((param_4 & 8) != 0) {
    param_4 = param_4 | 1;
  }
  DAT_00c2b978 = piVar2;
  iVar1 = CGxFont_BindFaceAndCommitSlot(param_1,param_4,param_3);
  if (iVar1 == 0) {
    CGxFont_DtorDrainTexRowsAndHashes();
    SMem3_FreeLockedAlways1(piVar4,s___AUCGxFont___0085f554,0xfffffffe,0);
    piVar4 = (int *)0x0;
  }
  *param_2 = piVar4;
  return iVar1;
}

