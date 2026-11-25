
undefined4 __thiscall
OsNet_SeqlockFn_CallWithRecord(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            code *param_5,undefined4 param_6,undefined4 param_7)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 local_24 [4];
  undefined4 local_14;
  code *local_10;
  undefined4 local_c;
  
  puVar3 = local_24;
  for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  local_10 = param_5;
  local_14 = param_4;
  local_c = param_6;
  param_4 = 0;
  CopyPairUnderSeqlock38(&param_5,&param_6);
  if (param_5 != (code *)0x0) {
    uVar1 = (*param_5)(param_1,local_24,param_7,param_6,param_2,param_3,&param_4);
    return uVar1;
  }
  return 0;
}

