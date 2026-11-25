
undefined4 __fastcall WndMsg_MapMouseToButtonCode(uint param_1,uint param_2,undefined4 *param_3)

{
  if (0x202 < param_1) {
    switch(param_1) {
    case 0x204:
    case 0x205:
switchD_0042dc29_caseD_a4:
      *param_3 = 4;
      return 1;
    default:
switchD_0042dc29_caseD_a6:
      *param_3 = 0;
      return 0;
    case 0x207:
    case 0x208:
switchD_0042dc29_caseD_a7:
      *param_3 = 2;
      return 1;
    case 0x20b:
    case 0x20c:
      goto switchD_0042dc29_caseD_ab;
    }
  }
  if (param_1 < 0x201) {
    switch(param_1) {
    case 0xa1:
    case 0xa2:
    case 0xa3:
      break;
    case 0xa4:
    case 0xa5:
      goto switchD_0042dc29_caseD_a4;
    default:
      goto switchD_0042dc29_caseD_a6;
    case 0xa7:
    case 0xa8:
      goto switchD_0042dc29_caseD_a7;
    case 0xab:
    case 0xac:
switchD_0042dc29_caseD_ab:
      if (param_2 >> 0x10 == 1) {
        *param_3 = 8;
        return 1;
      }
      if (param_2 >> 0x10 == 2) {
        *param_3 = 0x10;
        return 1;
      }
      goto switchD_0042dc29_caseD_a6;
    }
  }
  *param_3 = 1;
  return 1;
}

