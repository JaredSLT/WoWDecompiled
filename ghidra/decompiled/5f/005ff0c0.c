
void __thiscall Unit_C_TrackAura24or38(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  
  if (((-1 < param_2) && (param_2 <= DAT_00c0d78c)) &&
     (iVar1 = *(int *)(DAT_00c0d788 + param_2 * 4), iVar1 != 0)) {
    cVar2 = SpellRow_Effect6Aura24or38();
    if (cVar2 != '\0') {
      *(int *)(param_1 + 0xd54) = iVar1;
    }
  }
  return;
}

