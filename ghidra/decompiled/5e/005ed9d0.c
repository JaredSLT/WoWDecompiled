
undefined4 __thiscall ImpactSound_SpellIdFromTable(int *param_1,int param_2)

{
  char *pcVar1;
  uint uVar2;
  
  if (param_2 < 2) {
    pcVar1 = (char *)(**(code **)(*param_1 + 0x98))(param_2,0);
    if (pcVar1 == (char *)0x0) {
      uVar2 = ImpactSound_FlaggedRecordPlus4();
    }
    else {
      if (*pcVar1 != '\x02') {
        return 0;
      }
      uVar2 = (uint)(byte)pcVar1[1];
    }
    if (uVar2 < DAT_00c4d734) {
      return *(undefined4 *)(DAT_00c4d738 + uVar2 * 4);
    }
  }
  return 0;
}

