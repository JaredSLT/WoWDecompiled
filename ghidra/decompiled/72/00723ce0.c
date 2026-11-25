
void __fastcall UpdateMaskedByte_via_DAT_008122c8(byte *param_1,uint *param_2,uint param_3,int param_4)

{
  byte bVar1;
  uint uVar2;
  
  bVar1 = *param_1;
  while( true ) {
    uVar2 = bVar1 - 3;
    if (0x4c < uVar2) break;
    switch(uVar2) {
    case 3:
    case 4:
      if (param_4 == 0) {
        return;
      }
    case 0x40:
    case 0x4c:
    case 0x4f:
                    /* WARNING: This code block may not be properly labeled as switch case */
      bVar1 = (&DAT_008122c8)[bVar1];
LAB_00723d58:
      param_1 = param_1 + bVar1;
LAB_00723d5a:
      bVar1 = *param_1;
      break;
    default:
      goto switchD_00723d07_caseD_5;
    case 0x12:
      if ((0 < (int)param_3) && ((param_1[1] & param_3) != (*param_2 & param_3))) {
        *param_2 = (uint)param_1[1];
      }
      param_1 = param_1 + 2;
      goto LAB_00723d5a;
    case 0x46:
    case 0x47:
    case 0x48:
      if (param_4 != 0) {
        do {
          param_1 = param_1 + CONCAT11(param_1[1],param_1[2]);
        } while (*param_1 == 0x41);
        bVar1 = (&DAT_008122c8)[*param_1];
        goto LAB_00723d58;
      }
      goto switchD_00723d07_caseD_5;
    }
  }
switchD_00723d07_caseD_5:
                    /* WARNING: This code block may not be properly labeled as switch case */
  return;
}

