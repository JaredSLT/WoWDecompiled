
void __fastcall GuildRoster_ApplySortColumn(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  
  uVar2 = 0;
  do {
    if ((&DAT_00b72680)[uVar2 * 2] == param_1) {
      DAT_00b72684 = (&DAT_00b72684)[uVar2 * 2];
      DAT_00b72680 = param_1;
      if (uVar2 == 0) {
        DAT_00b72684 = (uint)(DAT_00b72684 == 0);
      }
      else {
        puVar1 = &DAT_00b7267c + uVar2 * 2;
        do {
          puVar1[1] = puVar1[-1];
          puVar1[2] = *puVar1;
          puVar1 = puVar1 + -2;
          uVar2 = uVar2 - 1;
        } while (uVar2 != 0);
      }
      break;
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 8);
  CRT_qsort(DAT_00b72704,DAT_00b73118,4,GuildRoster_CompareMembers);
  GuildRoster_SignalUpdate198();
  return;
}

