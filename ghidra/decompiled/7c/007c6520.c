
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall TaxiArc_LengthOfTransformedPts(int param_1,undefined4 param_2,float param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  
  Vec3_TransformMat4Copy(param_2);
  puVar3 = (undefined4 *)&stack0xffffffe0;
  param_3 = param_3 + *(float *)(*(int *)(param_1 + 0xa4) + 0x14);
  if (param_3 <= _DAT_00cf5d00) {
    if (param_3 < DAT_007ffd74) {
      param_3 = param_3 + _DAT_00cf5d00;
    }
  }
  else {
    param_3 = param_3 - _DAT_00cf5d00;
  }
  *(float *)(*(int *)(param_1 + 0xa4) + 0x14) = param_3;
  iVar1 = *(int *)(*(int *)(param_1 + 0xa4) + 0x38);
  Crt_chkstk_Probe();
  iVar5 = 0;
  iVar4 = iVar1;
  if (iVar1 != 0) {
    do {
      if (puVar3 != (undefined4 *)0x0) {
        *puVar3 = 0;
        puVar3[1] = 0;
        puVar3[2] = 0;
      }
      puVar3 = puVar3 + 3;
      iVar4 = iVar4 + -1;
      iVar2 = iVar1;
    } while (iVar4 != 0);
    for (; iVar2 != 0; iVar2 = iVar2 + -1) {
      puVar3 = (undefined4 *)TransformOfAPoint(param_2);
      *(undefined4 *)(&stack0xffffffe0 + iVar5) = *puVar3;
      *(undefined4 *)(&stack0xffffffe4 + iVar5) = puVar3[1];
      *(undefined4 *)(&stack0xffffffe8 + iVar5) = puVar3[2];
      iVar5 = iVar5 + 0xc;
    }
  }
  TaxiArcLength(&stack0xffffffe0,iVar1);
  return;
}

