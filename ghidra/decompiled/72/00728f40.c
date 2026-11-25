
void CHATMESSAGE_ShutdownStatic(void)

{
  uint uVar1;
  
  if ((DAT_00cf05c0 & 1) == 0) {
    DAT_00cf05c0 = DAT_00cf05c0 | 1;
    uVar1 = 0;
    if (DAT_00cf0640 != 0) {
      do {
        CHATMESSAGE_ShutdownStatic_ClearLink();
        uVar1 = uVar1 + 1;
      } while (uVar1 < DAT_00cf0640);
    }
    if (DAT_00cf0644 != 0) {
      SMem3_FreeLockedAlways1(DAT_00cf0644,s___AUCHATMESSAGE___00874074,0xfffffffe,0);
    }
  }
  return;
}

