
void __thiscall Unit_C_LogLowerAuraStack(int param_1,int param_2,byte param_3)

{
  if (param_3 < *(byte *)(*(int *)(param_1 + 0x110) + 0x1ac + param_2)) {
    UnitCombatLog_C_LogAuraApplication();
  }
  return;
}

