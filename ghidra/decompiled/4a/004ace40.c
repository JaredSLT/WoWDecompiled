
void __fastcall MailInfo_FormatAuctionSubject_ForId(int param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  if (DAT_00b6efc0 != 0) {
    do {
      if (**(int **)(DAT_00b6ef54 + uVar1 * 4) == param_1) {
        MailInfo_FormatAuctionSubject();
        return;
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 < DAT_00b6efc0);
  }
  return;
}

