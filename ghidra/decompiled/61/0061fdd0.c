
void __thiscall
CEffect_AddEffect(int *param_1,int param_2,int param_3,int param_4,int param_5,int *param_6,int *param_7,
            int param_8,undefined4 param_9)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  iVar1 = TheTypedLookup(*param_7,param_7[1],0x195);
  if (iVar1 != 0) {
    param_1[8] = param_5;
    CEffect_FinishSameSlot(iVar1,param_5,param_2);
    if (param_2 == -1) {
      RetOnly_37(s______CEffect__AddEffect_called_w_008619c8);
    }
    param_1[9] = param_2;
    param_1[2] = *param_6;
    param_1[3] = param_6[1];
    param_1[4] = *param_7;
    param_1[5] = param_7[1];
    param_1[6] = param_3;
    param_1[8] = param_5;
    param_1[7] = param_4;
    param_1[0xb] = param_8;
    uVar3 = *(undefined4 *)(param_5 + 8);
    uVar4 = 0;
    CEffect_GetField2c(uVar3,0);
    iVar2 = M2Scene_CreateModel(uVar3,uVar4);
    *param_1 = iVar2;
    if (iVar2 != 0) {
      param_1[0x21] = param_1[0x21] + 1;
      UnitModel_StoreFields70And78(param_9,param_1,0);
      CEffect_StoreTriple1f4(CEffect_OnSndHit,param_1,0);
    }
    CEffect_InsertInList(iVar1 + 0xb4);
  }
  return;
}

