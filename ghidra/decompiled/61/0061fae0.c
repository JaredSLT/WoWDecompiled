
void __thiscall CEffect_AddHardcodedSlot(int *param_1,int param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  iVar1 = TheTypedLookup(*param_3,param_3[1],0x131);
  if ((iVar1 != 0) && (param_2 < 0xe)) {
    iVar3 = *(int *)(&DAT_0080c968 + param_2 * 4);
    if (iVar3 != 0x25) {
      param_1[2] = *param_3;
      param_1[3] = param_3[1];
      param_1[4] = *param_3;
      param_1[5] = param_3[1];
      param_1[0xb] = 0;
      param_1[9] = iVar3;
      iVar2 = M2Model_HasAttachment(iVar3);
      if (iVar2 == 0) {
        param_1[9] = 0x13;
      }
      iVar2 = (&DAT_00c4df30)[param_2];
      if ((iVar2 < 0) || (DAT_00c0d764 < iVar2)) {
        iVar2 = 0;
      }
      else {
        iVar2 = *(int *)(DAT_00c0d760 + iVar2 * 4);
      }
      param_1[8] = iVar2;
      CEffect_FinishSameSlot(iVar1,iVar2,iVar3);
      uVar4 = *(undefined4 *)(param_1[8] + 8);
      uVar5 = 0;
      CEffect_GetField2c(uVar4,0);
      iVar3 = M2Scene_CreateModel(uVar4,uVar5);
      *param_1 = iVar3;
      if (iVar3 != 0) {
        param_1[0x21] = param_1[0x21] + 1;
        UnitModel_StoreFields70And78(param_4,param_1,0);
        CEffect_StoreTriple1f4(CEffect_OnSndHit,param_1,0);
      }
      CEffect_InsertInList(iVar1 + 0xb4);
    }
  }
  return;
}

