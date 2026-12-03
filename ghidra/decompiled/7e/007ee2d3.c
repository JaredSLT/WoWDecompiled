
/* WARNING: Control flow encountered bad instruction data */

undefined4 __fastcall CONCAT22_CONCAT11_CONCAT22_SCARRY1_POPCOUNT_CONCAT22_CONCAT11_halt_baddata_CONCA(int param_1,int param_2)

{
  char *pcVar1;
  char cVar2;
  byte bVar3;
  undefined4 in_EAX;
  undefined2 uVar6;
  int iVar4;
  int iVar7;
  int unaff_EBX;
  int unaff_EBP;
  byte *unaff_ESI;
  byte *unaff_EDI;
  int iVar8;
  undefined2 in_SS;
  char in_AF;
  bool bVar9;
  int *unaff_retaddr;
  byte bVar5;
  
  do {
    iVar8 = param_1;
    bVar9 = (char)iVar8 == (char)((uint)in_EAX >> 8);
    if (!bVar9) {
      return 0;
    }
    bVar3 = (byte)in_EAX;
    uVar6 = (undefined2)((uint)in_EAX >> 0x10);
    in_EAX = CONCAT22(uVar6,CONCAT11(bVar3,bVar3));
    unaff_retaddr = (int *)CONCAT22((short)((uint)unaff_retaddr >> 0x10),in_SS);
    param_1 = iVar8 + -1;
    if (param_1 != 0 && bVar9) {
      return 0xfffffffe;
    }
    pcVar1 = (char *)(iVar8 + -0x20);
    cVar2 = *pcVar1;
    bVar5 = (byte)param_1;
    *pcVar1 = *pcVar1 + bVar5;
  } while (SCARRY1(cVar2,bVar5) != *pcVar1 < '\0');
  cVar2 = bVar5 - bVar3;
  bVar5 = (cVar2 < '\0') << 7 | (cVar2 == '\0') << 6 | in_AF << 4 |
          ((POPCOUNT(cVar2) & 1U) == 0) << 2 | 2U | bVar5 < bVar3;
  iVar4 = CONCAT22(uVar6,CONCAT11(bVar5,bVar3));
  iVar7 = iVar8 + -2;
  if (iVar7 == 0 || cVar2 == '\0') {
    bVar3 = bVar3 + (char)iVar7;
    unaff_retaddr = (int *)(uint)bVar3;
    iVar4 = unaff_EBX;
    if (iVar8 == 3 || bVar3 == 0) {
      if (iVar7 == 2) {
        *(char *)(param_2 + -0x1e) = *(char *)(param_2 + -0x1e) + (char)((uint)param_2 >> 8);
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      bVar9 = CONCAT22(uVar6,CONCAT11(bVar5 + bVar3,bVar3)) == 0;
      goto code_r0x007ee383;
    }
  }
  else {
    *unaff_retaddr = *unaff_retaddr + (int)unaff_retaddr;
  }
  pcVar1 = (char *)(iVar4 + -0x3f7af73c);
  *pcVar1 = *pcVar1 + (char)unaff_retaddr;
  bVar9 = *pcVar1 == '\0';
code_r0x007ee383:
  if (!bVar9) {
    unaff_ESI = unaff_ESI + 2;
    if (unaff_ESI == unaff_EDI) {
      return 0xffffffff;
    }
    iVar8 = (int)unaff_EDI - (int)unaff_ESI;
    do {
      switch(*(undefined1 *)(*unaff_ESI + 0x4c + iVar4)) {
      case 5:
        if (iVar8 < 2) {
          return 0xfffffffe;
        }
        iVar7 = (**(code **)(iVar4 + 0x14c))(iVar4,unaff_ESI);
        if (iVar7 == 0) {
          **(undefined4 **)(unaff_EBP + 0x14) = unaff_ESI;
          return 0;
        }
        unaff_ESI = unaff_ESI + 2;
        iVar8 = iVar8 + -2;
        break;
      case 6:
        if (iVar8 < 3) {
          return 0xfffffffe;
        }
        iVar7 = (**(code **)(iVar4 + 0x150))(iVar4,unaff_ESI);
        if (iVar7 == 0) goto switchD_007ee41b_caseD_8;
        unaff_ESI = unaff_ESI + 3;
        iVar8 = iVar8 + -3;
        break;
      case 7:
        if (iVar8 < 4) {
          return 0xfffffffe;
        }
        iVar7 = (**(code **)(iVar4 + 0x154))(iVar4,unaff_ESI);
        if (iVar7 == 0) goto switchD_007ee356_caseD_1d;
        unaff_ESI = unaff_ESI + 4;
        iVar8 = iVar8 + -4;
        break;
      default:
        goto switchD_007ee41b_caseD_8;
      case 0x12:
        **(undefined4 **)(unaff_EBP + 0x14) = unaff_ESI + 1;
        return 9;
      case 0x16:
      case 0x18:
      case 0x19:
      case 0x1a:
      case 0x1b:
        unaff_ESI = unaff_ESI + 1;
        iVar8 = iVar8 + -1;
        break;
      case 0x1d:
switchD_007ee356_caseD_1d:
        **(undefined4 **)(unaff_EBP + 0x14) = unaff_ESI;
        return 0;
      }
      if (unaff_ESI == *(byte **)(unaff_EBP + 0x10)) {
        return 0xffffffff;
      }
    } while( true );
  }
switchD_007ee41b_caseD_8:
  **(undefined4 **)(unaff_EBP + 0x14) = unaff_ESI;
  return 0;
}

