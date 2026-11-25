
uint __fastcall SBig_ExportBytesZeroTail(undefined4 param_1,int param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  uVar1 = param_3;
  LimbVec_CopyOutExportedBytes(param_1,param_2,param_3,&param_3);
  if (param_3 < uVar1) {
    uVar1 = uVar1 - param_3;
    puVar3 = (undefined4 *)(param_3 + param_2);
    for (uVar2 = uVar1 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    }
    for (uVar1 = uVar1 & 3; uVar1 != 0; uVar1 = uVar1 - 1) {
      *(undefined1 *)puVar3 = 0;
      puVar3 = (undefined4 *)((int)puVar3 + 1);
    }
    return param_3;
  }
  return param_3;
}

