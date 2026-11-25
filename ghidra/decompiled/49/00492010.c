
void __fastcall Player_C_SetCorpseQuery(int param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  
  DAT_00b4e284 = *param_2;
  DAT_00b4e288 = param_2[1];
  DAT_00b4e28c = param_2[2];
  uVar3 = 0x90;
  DAT_00b4e320 = param_3;
  DAT_00b4e31c = param_1;
  uVar2 = TheActivePlayerGetter(0x90);
  iVar1 = TheTypedLookup(uVar2,uVar3);
  if (iVar1 != 0) {
    iVar1 = thunk_ObjectMgr_ReadFieldCCOrZero();
    if (param_1 == iVar1) {
      CORPSE_RED(*param_2,param_2[1]);
      return;
    }
  }
  CORPSE_RED(0,0);
  return;
}

