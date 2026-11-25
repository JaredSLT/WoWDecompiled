
void __thiscall
CEffect_AddRecordAtPos(int *param_1,int param_2,int param_3,int param_4,int param_5,int param_6,int param_7,
            int param_8,int *param_9,uint param_10,undefined4 param_11)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  iVar1 = TheTypedLookup(*param_9,param_9[1],0x174);
  if (iVar1 != 0) {
    param_1[8] = param_8;
    CEffect_FinishSameSlot(iVar1,param_8,0xffffffff);
    param_1[2] = *param_9;
    param_1[3] = param_9[1];
    param_1[0xb] = param_10 | 2;
    param_1[0x12] = param_2;
    param_1[0x13] = param_3;
    param_1[0x14] = param_4;
    param_1[0x15] = param_5;
    param_1[7] = param_7;
    param_1[6] = param_6;
    uVar3 = *(undefined4 *)(param_1[8] + 8);
    uVar4 = 0;
    CEffect_GetField2c(uVar3,0);
    iVar2 = M2Scene_CreateModel(uVar3,uVar4);
    *param_1 = iVar2;
    if (iVar2 != 0) {
      param_1[0x21] = param_1[0x21] + 1;
      UnitModel_StoreFields70And78(param_11,param_1,0);
      CEffect_StoreTriple1f4(CEffect_OnSndHit,param_1,0);
    }
    CEffect_InsertInList(iVar1 + 0xb4);
  }
  return;
}

