
void __fastcall CharSelectModelFrame_SetStringStorePair(char *param_1)

{
  if (((DAT_00b42174 != (int *)0x0) && (param_1 != (char *)0x0)) && (*param_1 != '\0')) {
    (**(code **)(*DAT_00b42174 + 0x94))(param_1);
    if (DAT_00b42174[0xc6] != 0) {
      WEntity_StorePair3bc(LightState_ZeroAndStore4_2,0);
    }
  }
  return;
}

