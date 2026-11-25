
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall Unit_C_FallGapPitchOrSendC9(int *param_1,undefined4 param_2,uint param_3,int param_4)

{
  float fVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  float10 fVar5;
  
  Unit_C_Play27OrBbOnMoveNibble(param_3,param_4);
  fVar5 = (float10)MoveGap_7cMinus18PlusA0();
  fVar1 = (float)fVar5;
  cVar3 = Unit_C_AllowsWidePitch();
  if ((((cVar3 == '\0') ||
       (((param_1[0x293] != 0 && (uVar2 = *(uint *)(param_1[0x293] + 0x18), (uVar2 & 4) == 0)) &&
        ((uVar2 & 0x200) != 0)))) || ((param_1[0x27a] & 0x20200800U) != 0)) ||
     ((fVar1 < _DAT_0080c418 &&
      ((fVar1 <= _DAT_0080c414 || (cVar3 = Unit_C_IsDeadOrGhost(), cVar3 != '\0')))))) {
    if ((*(byte *)(param_1 + 0x27a) & 0xf) == 0) {
      if (((param_3 & 0x4000) != 0) || (param_4 != 0)) {
        (**(code **)(*param_1 + 0x88))(0xc,1);
      }
    }
    else {
      (**(code **)(*param_1 + 0x88))(0xc,1);
    }
  }
  else {
    (**(code **)(*param_1 + 0x88))(2,1);
    Unit_C_LogEnvDmgAndPlayVisual(2,0,0,0);
  }
  if ((((char)param_1[0x316] < '\0') || (_DAT_007ff9d0 < fVar1)) &&
     ((param_1[0x27a] & 0x1000U) == 0)) {
    param_1[0x316] = param_1[0x316] & 0xffffff7f;
    iVar4 = Unit_C_SendMoveStoreC70ThenFanIn(param_2,0xc9,0,0);
    if (iVar4 != 0) {
      return 1;
    }
  }
  return 0;
}

