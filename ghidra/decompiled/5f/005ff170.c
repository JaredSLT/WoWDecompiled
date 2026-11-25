
void UnitModel_If9e_Store70AndCommand(undefined4 param_1,int param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  
  if (((param_2 == 0) && (param_4 != (int *)0x0)) && (*param_4 != 0)) {
    iVar1 = M2Model_HasAnimId(0x9e);
    if (iVar1 != 0) {
      UnitModel_StoreFields70And78(UnitModel_Opcode9f_OrFinishEffect,param_4,0);
      CommandOpcode(0xffffffff,0x9e,0xffffffff,0,0x3f800000,1,1);
    }
  }
  return;
}

