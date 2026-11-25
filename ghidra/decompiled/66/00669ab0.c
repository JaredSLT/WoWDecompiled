
undefined4 __fastcall Fmt_ScanDigitsThenConvKind(undefined4 *param_1,undefined4 *param_2,int *param_3)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  int local_c;
  
  pcVar4 = (char *)*param_1;
  local_c = 0;
  *param_2 = 0;
  do {
    while( true ) {
      while( true ) {
        pcVar3 = pcVar4;
        cVar1 = *pcVar3;
        iVar5 = (int)cVar1;
        pcVar4 = pcVar3 + 1;
        iVar2 = Crt_isdigit(iVar5);
        if (iVar2 == 0) break;
        local_c = iVar5 + -0x30 + local_c * 10;
      }
      if (cVar1 != '$') break;
      if (local_c == 0) {
        *param_3 = 0;
      }
      else {
        *param_3 = local_c + -1;
      }
    }
    local_c = 0;
    switch(iVar5) {
    case 0:
    case 0x25:
      *param_2 = 4;
      *param_1 = pcVar4;
      return 0;
    case 0x43:
    case 0x44:
    case 0x55:
    case 0x58:
    case 99:
    case 100:
    case 0x69:
    case 0x75:
    case 0x78:
      *param_1 = pcVar4;
      return 1;
    case 0x45:
    case 0x46:
    case 0x47:
    case 0x65:
    case 0x66:
    case 0x67:
      *param_2 = 3;
      *param_1 = pcVar4;
      return 1;
    case 0x49:
      if ((*pcVar4 == '6') && (pcVar3[2] == '4')) {
        *param_2 = 2;
        pcVar4 = pcVar3 + 3;
      }
      break;
    case 0x50:
    case 0x53:
    case 0x70:
    case 0x73:
      *param_2 = 1;
      *param_1 = pcVar4;
      return 1;
    case 0x6c:
      if (*pcVar4 == 'l') {
        *param_2 = 2;
        pcVar4 = pcVar3 + 2;
      }
    }
  } while( true );
}

