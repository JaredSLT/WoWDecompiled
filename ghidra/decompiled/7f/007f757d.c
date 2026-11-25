
undefined4 __fastcall XML_big2_scanNameOrNl(int *param_1,int *param_2,int param_3,int *param_4,int *param_5)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  int *in_EAX;
  char *pcVar4;
  undefined4 uVar5;
  uint uVar6;
  int *extraout_ECX;
  int *piVar7;
  int *extraout_ECX_00;
  undefined1 *unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  undefined8 uVar8;
  
  DAT_02010505 = DAT_02010505 + (char)in_EAX;
  iVar2 = *in_EAX;
  pcVar4 = (char *)((int)in_EAX + iVar2 + 0x4040505);
  iVar3 = unaff_ESI;
  piVar7 = (int *)(unaff_EDI + -1);
  if ((int *)(unaff_EDI + -1) != (int *)0x0) goto LAB_007f7613;
  DAT_00007f75 = DAT_00007f75 + (char)param_1;
  *pcVar4 = *pcVar4 + (char)pcVar4;
  *param_1 = (int)(pcVar4 + *param_1);
  *param_1 = (int)(pcVar4 + *param_1);
  *param_1 = (int)(pcVar4 + *param_1);
  *param_1 = (int)(pcVar4 + *param_1);
  *pcVar4 = *pcVar4 + (char)pcVar4;
  *param_1 = (int)(pcVar4 + *param_1);
  *param_1 = (int)(pcVar4 + *param_1);
  *param_1 = (int)(pcVar4 + *param_1);
  *param_1 = (int)(pcVar4 + *param_1);
  pcVar1 = (char *)((int)in_EAX + iVar2 + -0x6b6b6a6b);
  *pcVar1 = *pcVar1 + (char)param_2;
  unaff_EBP = &stack0xfffffffc;
  param_1 = param_4;
  param_2 = param_4;
  if (param_4 == param_5) {
    return 0xfffffffc;
  }
  do {
    if ((char)*param_1 == '\0') {
      uVar8 = CONCAT44(param_2,(uint)*(byte *)(*(byte *)((int)param_1 + 1) + 0x4c + param_3));
    }
    else {
      uVar8 = XML_unicode_byte_type(CONCAT31((int3)((uint)pcVar4 >> 8),(char)*param_1));
      param_1 = extraout_ECX;
    }
    param_2 = (int *)((ulonglong)uVar8 >> 0x20);
    pcVar4 = (char *)0x0;
    iVar3 = param_3;
    piVar7 = param_5;
    switch((int)uVar8) {
    case 2:
      **(undefined4 **)(unaff_EBP + 0x14) = param_1;
      return 0;
    case 3:
      if (param_1 == param_2) {
        uVar5 = XML_big2_nameTok(param_3,(int)param_1 + 2,param_5);
        return uVar5;
      }
      goto LAB_007f7617;
    default:
      pcVar4 = (char *)0x0;
      param_1 = (int *)((int)param_1 + 2);
      break;
    case 6:
      param_1 = (int *)((int)param_1 + 3);
      break;
    case 7:
      param_1 = param_1 + 1;
      break;
    case 9:
      if (param_1 == param_2) {
        piVar7 = (int *)((int)param_1 + 2);
        if (piVar7 != param_5) {
          if (*(char *)piVar7 == '\0') {
            uVar6 = (uint)*(byte *)(*(byte *)((int)param_1 + 3) + 0x4c + param_3);
          }
          else {
            uVar6 = XML_unicode_byte_type(*(char *)piVar7);
            piVar7 = extraout_ECX_00;
          }
          if (uVar6 == 10) {
            piVar7 = (int *)((int)piVar7 + 2);
          }
          **(undefined4 **)(unaff_EBP + 0x14) = piVar7;
          return 7;
        }
        return 0xfffffffd;
      }
      goto LAB_007f76c5;
    case 10:
      if (param_1 == param_2) {
        **(int **)(unaff_EBP + 0x14) = (int)param_1 + 2;
        return 7;
      }
      goto LAB_007f76c5;
    case 0x15:
      if (param_1 == param_2) {
        **(int **)(unaff_EBP + 0x14) = (int)param_1 + 2;
        return 0x27;
      }
LAB_007f76c5:
      **(undefined4 **)(unaff_EBP + 0x14) = param_1;
      return 6;
    }
LAB_007f7613:
    param_5 = piVar7;
    param_3 = iVar3;
  } while (param_1 != param_5);
LAB_007f7617:
  **(undefined4 **)(unaff_EBP + 0x14) = param_1;
  return 6;
}

