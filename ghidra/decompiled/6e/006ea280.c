
undefined4 __fastcall Spell_C_InstantVisualKind(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  uint uVar3;
  
  if ((*(uint *)(param_1 + 0x34) & 0x100) == 0) {
    if ((char)*(uint *)(param_1 + 0x34) < '\0') {
switchD_006ea2b5_caseD_2:
      return 2;
    }
    uVar3 = 0;
    puVar1 = (undefined4 *)(param_1 + 0x154);
    do {
      switch(puVar1[-3]) {
      case 2:
      case 6:
      case 0xf:
      case 0x10:
      case 0x18:
      case 0x1c:
      case 0x35:
      case 0x36:
        goto switchD_006ea2b5_caseD_2;
      }
      switch(*puVar1) {
      case 2:
      case 6:
      case 0xf:
      case 0x10:
      case 0x18:
      case 0x1c:
      case 0x35:
      case 0x36:
        goto switchD_006ea2b5_caseD_2;
      }
      uVar3 = uVar3 + 1;
      puVar1 = puVar1 + 1;
    } while (uVar3 < 3);
    uVar3 = 0;
    piVar2 = (int *)(param_1 + 0x16c);
    do {
      switch(piVar2[-9]) {
      case 1:
        if (*piVar2 != 4) {
          return 1;
        }
      default:
        switch(piVar2[-6]) {
        case 1:
          if (*piVar2 != 4) {
            return 1;
          }
        default:
          uVar3 = uVar3 + 1;
          piVar2 = piVar2 + 1;
          if (2 < uVar3) {
            return 0;
          }
          break;
        case 3:
        case 4:
        case 5:
        case 7:
        case 8:
        case 0x14:
        case 0x15:
        case 0x1b:
        case 0x1d:
        case 0x1e:
        case 0x1f:
        case 0x21:
        case 0x22:
        case 0x23:
        case 0x2d:
        case 0x38:
        case 0x39:
        case 0x3a:
        case 0x3b:
        case 0x3d:
        case 0x3e:
          goto switchD_006ea2f5_caseD_3;
        }
        break;
      case 3:
      case 4:
      case 5:
      case 7:
      case 8:
      case 0x14:
      case 0x15:
      case 0x1b:
      case 0x1d:
      case 0x1e:
      case 0x1f:
      case 0x21:
      case 0x22:
      case 0x23:
      case 0x2d:
      case 0x38:
      case 0x39:
      case 0x3a:
      case 0x3b:
      case 0x3d:
      case 0x3e:
        goto switchD_006ea2f5_caseD_3;
      }
    } while( true );
  }
switchD_006ea2f5_caseD_3:
  return 1;
}

