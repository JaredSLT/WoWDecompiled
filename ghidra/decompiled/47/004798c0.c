
void __fastcall
CharComponent_LoadHeldSubModel(int param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  if (param_1 != 0) {
    uVar3 = 0;
    CEffect_GetField2c(param_3,0);
    iVar1 = M2Scene_CreateModel(param_3,uVar3);
    if (iVar1 != 0) {
      puVar2 = (undefined4 *)CGxDevice_PackFlagsClampAc(3,0,0,0,0,0,1,0);
      iVar1 = Texture_LoadTgaOrBlp(*puVar2,1,0);
      if (iVar1 == 0) {
        M2Model_Release();
        return;
      }
      M2Model_ReplaceTexture(2,iVar1);
      Fastcall_ReleaseAndDeleteAtZero();
      if (0 < param_5) {
        M2Scene_LinkCreatedModelsOf5();
      }
      M2Scene_ReleaseNodeIf1d0(param_2);
      M2Model_LinkAt1ccAndIncRef(param_1,param_2);
      M2Model_Release();
      if (param_2 == 1) {
        CommandOpcode_Ids8to17_SlotF();
        return;
      }
      if (param_2 == 2) {
        CommandOpcode_Ids8to17_SlotF();
      }
    }
  }
  return;
}

