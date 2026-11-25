
undefined4 __fastcall
XmlScanCommentBody(int param_1,int *param_2,int param_3,char *param_4,char *param_5,undefined4 *param_6)

{
  int in_EAX;
  byte *pbVar1;
  byte bVar2;
  char *extraout_ECX;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  byte *unaff_EBX;
  byte *unaff_ESI;
  longlong lVar6;
  
  *param_2 = *param_2 + in_EAX;
  *unaff_EBX = *unaff_EBX | (byte)in_EAX;
  pbVar1 = (byte *)(in_EAX + *(int *)(in_EAX + param_1));
  bVar2 = (byte)param_1;
  *pbVar1 = *pbVar1 | bVar2;
  *pbVar1 = *pbVar1 | bVar2;
  pbVar1 = pbVar1 + 0x3080808;
  *unaff_ESI = *unaff_ESI | (byte)pbVar1;
  *pbVar1 = *pbVar1 | bVar2;
  *pbVar1 = *pbVar1 | bVar2;
  if (param_4 != param_5) {
    if ((*param_4 != '\0') || (param_4[1] != '-')) {
      *param_6 = param_4;
      return 0;
    }
    param_4 = param_4 + 2;
    if (param_4 != param_5) {
      iVar5 = (int)param_5 - (int)param_4;
      do {
        if (*param_4 == '\0') {
          lVar6 = CONCAT44(iVar5,(uint)*(byte *)((byte)param_4[1] + 0x4c + param_3));
          pcVar3 = param_4;
        }
        else {
          lVar6 = XML_unicode_byte_type(CONCAT31((int3)((uint)pbVar1 >> 8),*param_4),param_4[1]);
          pcVar3 = extraout_ECX;
        }
        iVar5 = (int)((ulonglong)lVar6 >> 0x20);
        pbVar1 = (byte *)0x0;
        switch((int)lVar6) {
        case 0:
        case 1:
        case 8:
          *param_6 = pcVar3;
          return 0;
        case 5:
          if (lVar6 < 0x200000000) {
            return 0xfffffffe;
          }
        default:
          param_4 = pcVar3 + 2;
          iVar5 = iVar5 + -2;
          break;
        case 6:
          if (lVar6 < 0x300000000) {
            return 0xfffffffe;
          }
          param_4 = pcVar3 + 3;
          iVar5 = iVar5 + -3;
          break;
        case 7:
          if (lVar6 < 0x400000000) {
            return 0xfffffffe;
          }
          param_4 = pcVar3 + 4;
          iVar5 = iVar5 + -4;
          break;
        case 0x1b:
          param_4 = pcVar3 + 2;
          iVar5 = iVar5 + -2;
          if (param_4 == param_5) {
            return 0xffffffff;
          }
          if ((*param_4 == '\0') && (pcVar3[3] == '-')) {
            pcVar4 = pcVar3 + 4;
            if (pcVar4 == param_5) {
              return 0xffffffff;
            }
            if ((*pcVar4 == '\0') && (pcVar3[5] == '>')) {
              *param_6 = pcVar3 + 6;
              return 0xd;
            }
            *param_6 = pcVar4;
            return 0;
          }
        }
        if (param_4 == param_5) {
          return 0xffffffff;
        }
      } while( true );
    }
  }
  return 0xffffffff;
}

