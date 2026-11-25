
void __thiscall
CEffect_AddSlotAtPos(int *param_1,int param_2,int param_3,int param_4,int param_5,int *param_6,uint param_7,
            undefined4 param_8)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  iVar1 = TheTypedLookup(*param_6,param_6[1],0x156);
  if (iVar1 != 0) {
    param_1[2] = *param_6;
    param_1[3] = param_6[1];
    param_1[0xb] = param_7 | 2;
    param_1[0x12] = param_3;
    param_1[0x13] = param_4;
    param_1[0x14] = param_5;
    iVar2 = (&DAT_00c4df30)[param_2];
    if ((iVar2 < 0) || (DAT_00c0d764 < iVar2)) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(DAT_00c0d760 + iVar2 * 4);
    }
    param_1[8] = iVar2;
    CEffect_FinishSameSlot(iVar1,iVar2,0xffffffff);
    uVar3 = *(undefined4 *)(param_1[8] + 8);
    uVar4 = 0;
    CEffect_GetField2c(uVar3,0);
    iVar2 = M2Scene_CreateModel(uVar3,uVar4);
    *param_1 = iVar2;
    if (iVar2 != 0) {
      param_1[0x21] = param_1[0x21] + 1;
      UnitModel_StoreFields70And78(param_8,param_1,0);
      CEffect_StoreTriple1f4(CEffect_OnSndHit,param_1,0);
    }
    CEffect_InsertInList(iVar1 + 0xb4);
  }
  return;
}

