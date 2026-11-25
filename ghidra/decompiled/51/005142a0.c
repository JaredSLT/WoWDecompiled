
void InputControl_RegisterJoystick(void)

{
  int iVar1;
  
  CVar_find_or_insert(0,&DAT_0082e570,W32Joystick_ArmBiasOnChar1_OrClear,5,0,0);
  iVar1 = SMem3_AllocThenZeroIfFlag8(0x1c,s_E__build_buildWoW_WoW_Source_UIU_00850378,0x42,0);
  if (iVar1 != 0) {
    DAT_00be1148 = InputControl_Construct();
    return;
  }
  DAT_00be1148 = 0;
  return;
}

