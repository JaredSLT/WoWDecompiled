
void __thiscall SBigPair_CombineSpanWriteTailZero(undefined4 *param_1,int param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 local_c;
  undefined4 local_8;
  
  SBig_CreateZero(&local_c);
  uVar2 = param_3;
  thunk_LimbVec_LoadLittleEndianBytes(local_c,param_2,param_3);
  SBig_CreateZero(&local_8);
  LimbVec_PowAtField14(local_8,local_c,param_1[1],*param_1);
  LimbVec_CopyOutExportedBytes(local_8,param_2,uVar2,&param_3);
  if (param_3 < uVar2) {
    puVar3 = (undefined4 *)(param_3 + param_2);
    for (uVar1 = uVar2 - param_3 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    }
    for (uVar2 = uVar2 - param_3 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
      *(undefined1 *)puVar3 = 0;
      puVar3 = (undefined4 *)((int)puVar3 + 1);
    }
  }
  SBig_Free(local_8);
  SBig_Free(local_c);
  return;
}

