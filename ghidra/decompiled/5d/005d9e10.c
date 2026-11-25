
undefined4 __thiscall ItemStats_GetPageTextWithCb(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  puVar1 = *(undefined4 **)(param_1 + 8);
  uStack_18 = *puVar1;
  uStack_14 = puVar1[1];
  iVar2 = ItemStats_GetOrQuery(puVar1[3],&uStack_18,param_2,0,0);
  if (iVar2 != 0) {
    return *(undefined4 *)(iVar2 + 0x19c);
  }
  return 0;
}

