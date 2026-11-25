
void __fastcall GlyphLoad_ClearBindStoreMode(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  
  iVar1 = *(int *)(param_2 + 0x2b0);
  puVar4 = param_1;
  for (iVar3 = 0xca; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  GlyphLoad_BindOutlineZeroCounts(param_3,param_4);
  param_1[0xc5] = *(undefined4 *)(iVar1 + 0xd8);
  param_1[0xc9] = *(undefined4 *)(iVar1 + 0xdc);
  uVar2 = Return6b46bOr8000By4d8And846c();
  param_1[199] = uVar2;
  return;
}

