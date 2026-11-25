
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall Spell_C_ArmCast(int param_1,int param_2,int param_3,float param_4)

{
  ushort uVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  float fVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  int local_c;
  int local_8;
  
  uVar1 = *(ushort *)(param_2 + 0x34);
  _DAT_00cecac0 = CONCAT22(DAT_00cecac0_2,uVar1);
  bVar2 = false;
  switch(*(undefined4 *)(param_2 + 0x148)) {
  case 1:
    if ((uVar1 & 0x400) != 0) {
      _DAT_00cecac0 = CONCAT22(DAT_00cecac0_2,uVar1) & 0xfffffbff;
    }
    break;
  case 5:
    if ((short)uVar1 < 0) {
      _DAT_00cecac0 = CONCAT22(DAT_00cecac0_2,uVar1) & 0xffff7fff;
    }
    break;
  case 6:
  case 0x35:
    _DAT_00cecac0 = _DAT_00cecac0 | 0x80;
    break;
  case 0x10:
    bVar2 = true;
    break;
  case 0x15:
  case 0x2d:
    _DAT_00cecac0 = CONCAT22(DAT_00cecac0_2,uVar1) | 0x100;
    break;
  case 0x17:
    _DAT_00cecac0 = CONCAT22(DAT_00cecac0_2,uVar1) | 0x800;
    break;
  case 0x19:
  case 0x3f:
    _DAT_00cecac0 = _DAT_00cecac0 | 2;
    break;
  case 0x1a:
    _DAT_00cecac0 = CONCAT22(DAT_00cecac0_2,uVar1) | 0x4000;
    break;
  case 0x23:
    _DAT_00cecac0 = _DAT_00cecac0 | 8;
    break;
  case 0x39:
  case 0x3d:
    _DAT_00cecac0 = _DAT_00cecac0 | 4;
  }
  local_c = param_1;
  local_8 = param_2;
  if (((_DAT_00cecac0 & 0x2000) != 0) && (DAT_00cee838 != '\0')) {
    SStr_PrintfVaStack(&DAT_00ceacb8,0x80,&DAT_0082e280,&DAT_00cee838);
    _DAT_00cecac0 = _DAT_00cecac0 & 0xffffdfff;
    DAT_00ceac5c._1_1_ = DAT_00ceac5c._1_1_ | 0x20;
    DAT_00cee838 = '\0';
  }
  FrameScript_SignalTwiceViaE5bf0();
  if (DAT_00cecac0 == 0) {
    Spell_C_SendCast();
    return 1;
  }
  if (!bVar2) {
    if (((*(uint *)(*(int *)(param_1 + 8) + 8) >> 4 & 1) == 0) ||
       ((*(uint *)(param_2 + 0x18) & 0x200) == 0)) {
      fVar5 = param_4;
      if (param_3 == 0 && param_4 == 0.0) {
        param_3 = DAT_00b4e2d8;
        fVar5 = DAT_00b4e2dc;
      }
    }
    else if (*(uint *)(param_1 + 0x1d38) < 0x10) {
      param_3 = 0;
      fVar5 = 0.0;
    }
    else {
      param_3 = *(int *)(*(int *)(param_1 + 0x1d3c) + 0x78);
      fVar5 = *(float *)(*(int *)(param_1 + 0x1d3c) + 0x7c);
    }
    TheTypedLookup(param_3,fVar5,0x671);
    cVar3 = Spell_C_BindTarget();
    if (cVar3 != '\0') {
      return 1;
    }
    if (*(int *)(DAT_00ceac34 + 0x28) != 0) {
      uVar7 = 0x90;
      uVar6 = TheActivePlayerGetter(0x90);
      TheTypedLookup(uVar6,uVar7);
      uVar7 = Spell_C_BindTarget();
      return uVar7;
    }
    if (((param_3 != 0 || fVar5 != 0.0) && (iVar4 = TheTypedLookup(param_3,fVar5,0x678), iVar4 == 0)
        ) && (Spell_C_GetMinMaxRange(&local_c,&param_4,0), _DAT_00806b10 < param_4)) {
      DAT_00ceac60 = param_3;
      DAT_00ceac64 = fVar5;
      Spell_C_SendCast();
      return 1;
    }
  }
  return 0;
}

