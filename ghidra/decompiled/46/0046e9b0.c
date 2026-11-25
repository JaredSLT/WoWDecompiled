
void __fastcall Glue_PromoteRealmSortKeyAndSignal(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  
  uVar2 = 0;
  do {
    if ((&DAT_00b41f40)[uVar2 * 2] == param_1) {
      DAT_00b41f44 = (&DAT_00b41f44)[uVar2 * 2];
      if (uVar2 == 0) {
        DAT_00b41f44 = (uint)(DAT_00b41f44 == 0);
      }
      else {
        puVar1 = &DAT_00b41f3c + uVar2 * 2;
        do {
          puVar1[1] = puVar1[-1];
          puVar1[2] = *puVar1;
          puVar1 = puVar1 + -2;
          uVar2 = uVar2 - 1;
        } while (uVar2 != 0);
      }
      DAT_00b41f40 = param_1;
      Qsort_b41f78_RecordsBy4();
      FrameScript_SignalEvent();
      return;
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 4);
  Qsort_b41f78_RecordsBy4();
  FrameScript_SignalEvent();
  return;
}

