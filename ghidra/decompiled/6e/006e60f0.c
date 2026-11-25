
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __fastcall Spell_C_BindLocation(undefined4 *param_1)

{
  undefined1 extraout_AH;
  undefined1 extraout_AH_00;
  undefined1 uVar1;
  char cVar2;
  
  if (DAT_00cecac0 == 0) {
    return 0;
  }
  cVar2 = '\0';
  if ((DAT_00cecac0 & 0x20) == 0) {
    if ((DAT_00cecac0 & 0x40) == 0) goto LAB_006e615d;
    _DAT_00ceac84 = *param_1;
    _DAT_00ceac88 = param_1[1];
    _DAT_00ceac8c = param_1[2];
    DAT_00ceac5c._0_1_ = (byte)DAT_00ceac5c | 0x40;
    DAT_00cecac0 = DAT_00cecac0 & 0xffbf;
  }
  else {
    _DAT_00ceac78 = *param_1;
    _DAT_00ceac7c = param_1[1];
    _DAT_00ceac80 = param_1[2];
    DAT_00ceac5c._0_1_ = (byte)DAT_00ceac5c | 0x20;
    DAT_00cecac0 = DAT_00cecac0 & 0xffdf;
  }
  cVar2 = '\x01';
LAB_006e615d:
  FrameScript_SignalTwiceViaE5bf0();
  uVar1 = extraout_AH;
  if ((cVar2 != '\0') && (DAT_00cecac0 == 0)) {
    Spell_C_SendCast();
    uVar1 = extraout_AH_00;
  }
  return CONCAT11(uVar1,cVar2);
}

