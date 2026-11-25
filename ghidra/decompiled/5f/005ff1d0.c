
void UnitModel_Opcode9f_OrFinishEffect(undefined4 param_1,int param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  
  if (((param_2 == 0) && (param_4 != (int *)0x0)) && (*param_4 != 0)) {
    iVar2 = param_4[0x16];
    if (iVar2 != 0) {
      iVar1 = thunk_ServerLink_TruncTickOrTsc();
      if (iVar1 != iVar2 && -1 < iVar1 - iVar2) {
        iVar2 = M2Model_HasAnimId(0x9f);
        if (iVar2 != 0) {
          UnitModel_StoreFields70And78(CEffect_FinishQueuedAnim9f,param_4,0);
          CommandOpcode(0xffffffff,0x9f,0xffffffff,0,0x3f800000,1,1);
          return;
        }
        CEffect_Finish();
        return;
      }
    }
    CommandOpcode(0xffffffff,param_1,0xffffffff,0,0x3f800000,1,1);
  }
  return;
}

