
undefined4 __fastcall
CGxFont_ClassifyPipeOrNewline(char *param_1,int *param_2,uint *param_3,uint param_4,int *param_5)

{
  char cVar1;
  undefined1 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint local_18;
  char *local_14;
  uint local_10;
  int local_c;
  int local_8;
  
  local_10 = param_4 & 0x200;
  uVar3 = param_4 & 0x800;
  uVar6 = param_4 & 0x100;
  param_4 = param_4 & 0x400;
  local_14 = param_1;
  local_c = KeyBinding_NextUtf8Codepoint();
  *param_5 = local_c;
  local_8 = *param_2;
  if ((local_c != 0) && (local_c != -1)) {
    if (local_c == 0xd) {
      iVar4 = KeyBinding_NextUtf8Codepoint();
      *param_2 = (iVar4 == 10) + 1;
      return 2;
    }
    if (local_c == 10) {
      *param_2 = 1;
      return 2;
    }
    if ((local_c == 0x7c) && (uVar3 == 0)) {
      param_1 = param_1 + local_8;
      if (*param_1 != '\0') {
        local_c = 0x7c;
        switch(*param_1) {
        case 'C':
        case 'c':
          if (uVar6 == 0) {
            param_4 = param_4 & 0xff000000;
            iVar4 = 0;
            local_18 = 0;
            do {
              if ((param_1[iVar4 + 1] == '\0') || (param_1[iVar4 + 2] == '\0')) {
LAB_005c291e:
                *param_2 = local_8;
                *param_5 = local_c;
                return 6;
              }
              local_14 = (char *)0x0;
              param_4._0_2_ = CONCAT11(param_1[iVar4 + 2],param_1[iVar4 + 1]);
              iVar4 = iVar4 + 2;
              uVar2 = Crt_strtol(&param_4,&local_14,0x10);
              if ((local_14 != (char *)0x0) && (*local_14 != '\0')) goto LAB_005c299d;
              *(undefined1 *)((int)&local_10 + local_18) = uVar2;
              local_18 = local_18 + 1;
              if (3 < local_18) {
                if (param_3 != (uint *)0x0) {
                  *param_3 = ((local_10 >> 8 & 0xff | 0xffffff00) << 8 | local_10 >> 0x10 & 0xff) <<
                             8 | local_10 >> 0x18;
                }
                *param_2 = 10;
                return 0;
              }
            } while( true );
          }
          break;
        case 'H':
          if (param_4 == 0) {
            cVar1 = param_1[local_8];
            param_1 = param_1 + local_8;
            param_4 = 0;
            do {
              if (cVar1 == '\0') goto LAB_005c291e;
              iVar4 = KeyBinding_NextUtf8Codepoint();
              param_1 = param_1 + *param_2;
              cVar1 = *param_1;
            } while (iVar4 != 0x7c);
            if (cVar1 == '\0') {
              *param_2 = local_8;
              *param_5 = local_c;
              return 6;
            }
            iVar5 = KeyBinding_NextUtf8Codepoint();
            iVar4 = *param_2;
            if ((param_1[iVar4] != '\0') && (iVar5 == 0x68)) {
              if (param_1 + (iVar4 - (int)local_14) == (char *)0x4) {
                *param_2 = local_8;
                *param_5 = local_c;
                return 6;
              }
              if ((param_1[iVar4] != '|') || (param_1[iVar4 + 1] != 'h')) {
                *param_2 = (int)(param_1 + (iVar4 - (int)local_14));
                return 4;
              }
            }
LAB_005c299d:
            *param_2 = local_8;
            *param_5 = local_c;
            return 6;
          }
          break;
        case 'N':
        case 'n':
          if (local_10 == 0) {
            *param_2 = 2;
            return 2;
          }
          break;
        case 'R':
        case 'r':
          if (uVar6 == 0) {
            *param_2 = 2;
            return 1;
          }
          break;
        case 'h':
          if (param_4 == 0) {
            *param_2 = 2;
            return 5;
          }
          break;
        case '|':
          *param_2 = 2;
          return 3;
        }
      }
      *param_5 = 0x7c;
    }
  }
  return 6;
}

