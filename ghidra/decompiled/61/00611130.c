
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall
Unit_C_StartInteractIfInRange(int *param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4,
            undefined4 param_5)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined1 local_1c [12];
  undefined1 local_10 [12];
  
  Unit_C_EndInteraction(0,0);
  cVar1 = Unit_C_RangeGateMessage126(param_2,param_4);
  if (cVar1 != '\0') {
    cVar1 = Unit_C_WriteInteractRangeSq(param_3,&DAT_00c4d9c0);
    if (cVar1 != '\0') {
      DAT_00c4d888 = param_2;
      DAT_00c4da68 = thunk_ServerLink_TruncTickOrTsc();
      uVar2 = (**(code **)(*param_1 + 0x14))(local_10);
      puVar3 = (undefined4 *)Movement_TransformPointOrCopy(local_1c,uVar2);
      _DAT_00c4da84 = *puVar3;
      DAT_00c4d910 = SQRT(_DAT_00c4d9c0);
      _DAT_00c4da88 = puVar3[1];
      _DAT_00c4da8c = puVar3[2];
      DAT_00c4d980 = *param_3;
      DAT_00c4d984 = param_3[1];
      _DAT_00c4d890 = *param_4;
      _DAT_00c4d894 = param_4[1];
      _DAT_00c4d898 = param_4[2];
      DAT_00c4d9a8 = param_5;
      _DAT_00c4d93c = 0x40490fdb;
      iVar4 = (**(code **)(*param_1 + 0xa4))();
      if (iVar4 != 0) {
        Unit_C_IfPlayerForwardEd430(0);
      }
      return 1;
    }
  }
  return 0;
}

