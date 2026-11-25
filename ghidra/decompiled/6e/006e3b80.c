
uint __fastcall Spell_C_SetEffectModOutFlag(undefined4 param_1,int param_2,undefined1 *param_3)

{
  uint uVar1;
  
  *param_3 = 0;
  uVar1 = 0;
  switch(param_1) {
  case 2:
  case 9:
  case 0x11:
  case 0x1f:
  case 0x3a:
  case 0x79:
switchD_006e3b99_caseD_2:
    *param_3 = 1;
    return CONCAT31((int3)(uVar1 >> 8),1);
  case 6:
  case 0x1b:
  case 0x23:
  case 0x77:
  case 0x80:
  case 0x81:
    uVar1 = param_2 - 3;
    switch(param_2) {
    case 3:
    case 0xf:
    case 0x2b:
    case 0x35:
    case 0x59:
      goto switchD_006e3b99_caseD_2;
    default:
      goto switchD_006e3b99_caseD_3;
    case 8:
    case 0x14:
    case 0x15:
    case 0x18:
    case 0x3e:
    case 0x3f:
    case 0x40:
    case 0xa2:
      goto switchD_006e3b99_caseD_8;
    }
  case 8:
  case 10:
  case 0x1e:
  case 0x3e:
  case 0x43:
  case 0x4b:
switchD_006e3b99_caseD_8:
    *param_3 = 1;
  default:
switchD_006e3b99_caseD_3:
    return uVar1 & 0xffffff00;
  }
}

