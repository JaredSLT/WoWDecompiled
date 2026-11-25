
void __fastcall CEffect_Finish(int *param_1)

{
  uint uVar1;
  int iVar2;
  
  CEffect_InsertInList(&DAT_00c4dee4);
  uVar1 = param_1[0xb];
  param_1[0xb] = uVar1 | 0x900;
  if ((uVar1 & 4) != 0) {
    iVar2 = TheTypedLookup(param_1[2],param_1[3],0x29a);
    if (iVar2 != 0) {
      if (((float)param_1[0x18] != DAT_007ffd74) && (*(int *)(iVar2 + 0xdc) != 0)) {
        Opcode(0xffffffff,param_1[0x18]);
      }
      if (*(int *)(iVar2 + 0xd8) != 0) {
        if ((float)param_1[0x19] != DAT_007ffd74) {
          iVar2 = M2Model_HasKeyBone(4);
          if (iVar2 != 0) {
            Opcode(4,param_1[0x19]);
          }
        }
        if ((float)param_1[0x1a] != DAT_007ffd74) {
          Opcode(0xffffffff,param_1[0x1a]);
        }
      }
      Unit_C_SelectAnimThenPlayOrCamera(0xffffffff);
    }
  }
  if (param_1[10] != 0) {
    FmodSound_FadeFlagOrStopFreelist(0x3e19999a);
    param_1[10] = 0;
  }
  if (*param_1 != 0) {
    UnitModel_StoreFields70And78(0,0,0);
    CEffect_StoreTriple1f4(0,0,0);
    M2Model_StoreCallbackAndRun(0,0);
    M2Model_StoreField1d8Or50(0);
  }
  Lightning_DecRefThreeSlotsAt30();
  if (param_1[0x22] == 0) {
    param_1[0x21] = param_1[0x21] + 1;
  }
  return;
}

