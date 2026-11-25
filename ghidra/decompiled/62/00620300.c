
void __thiscall CEffect_BindChainGuids(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  uVar2 = Unit_C_FindModelLinkBy1d0(1);
  *(undefined4 *)(param_1 + 4) = uVar2;
  CModelRecord_IncRef();
  CEffect_StoreTriple1b8(CEffect_FillCch65,param_1,1);
  puVar1 = *(undefined4 **)(param_2 + 8);
  *(undefined4 *)(param_1 + 8) = *puVar1;
  *(undefined4 *)(param_1 + 0xc) = puVar1[1];
  *(undefined4 *)(param_1 + 0x10) = *param_3;
  *(undefined4 *)(param_1 + 0x14) = param_3[1];
  return;
}

