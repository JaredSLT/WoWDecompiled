
void __thiscall ChatLog_AppendLine(int param_1,undefined1 *param_2,undefined1 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined4 *puVar4;
  undefined8 uVar5;
  
  if (DAT_00b6e5d8 == 0) {
    puVar3 = &DAT_00b50580;
    puVar4 = &DAT_00b4e3f8;
    for (iVar2 = 0x3c; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    }
    do {
      *puVar3 = 0;
      puVar3 = puVar3 + 0x800;
    } while ((int)puVar3 < 0xb6e580);
    DAT_00b6e5d8 = 1;
  }
  if (param_1 != 0) {
    uVar5 = ChatLog_TypeAccepted();
    if ((int)uVar5 != 0) {
      if (param_2 == (undefined1 *)0x0) {
        param_2 = &DAT_00882748;
      }
      if (param_3 == (undefined1 *)0x0) {
        param_3 = &DAT_00882748;
      }
      Crt_sprintf(&DAT_00b50580 + DAT_00b6e5d4 * 0x800,s_Type____d___Channel____s___Playe_008444fc,
                   (int)((ulonglong)uVar5 >> 0x20),param_3,param_2,param_1);
      uVar1 = thunk_Crt_CacheTzThenLoctimeNow();
      (&DAT_00b4e3f8)[DAT_00b6e5d4] = uVar1;
      DAT_00b6e5d4 = DAT_00b6e5d4 + 1;
      if (0x3b < DAT_00b6e5d4) {
        DAT_00b6e5d4 = 0;
      }
    }
  }
  return;
}

