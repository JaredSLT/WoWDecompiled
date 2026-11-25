
/* WARNING: Instruction at (ram,0x004b6ace) overlaps instruction at (ram,0x004b6acd)
    */
/* WARNING (jumptable): Unable to track spacebase fully for stack */

int __fastcall KeyBinding_FormatBoundKeyText(char *param_1,undefined4 param_2)

{
  undefined1 *puVar1;
  char cVar2;
  char cVar5;
  int iVar4;
  char cVar6;
  char cVar7;
  byte bVar9;
  int unaff_EBX;
  int iVar8;
  char *unaff_EBP;
  undefined1 *puVar10;
  char *unaff_ESI;
  int unaff_EDI;
  bool bVar11;
  bool bVar12;
  uint uVar3;
  
  cVar6 = (char)((uint)param_2 >> 8);
  *(char *)(unaff_EDI + 0x67be004b) = *(char *)(unaff_EDI + 0x67be004b) + cVar6;
  cVar2 = (char)unaff_EBP;
  *unaff_EBP = *unaff_EBP + cVar2;
  *unaff_EBP = *unaff_EBP + cVar2;
  *unaff_EBP = *unaff_EBP + cVar2;
  *unaff_EBP = *unaff_EBP + cVar2;
  *unaff_EBP = *unaff_EBP + cVar2;
  *param_1 = *param_1 + cVar2;
  cVar6 = cVar6 + (char)param_1;
  iVar4 = CONCAT22((short)((uint)param_2 >> 0x10),CONCAT11(cVar6,(char)param_2));
  iVar8 = unaff_EBX + -3;
  cVar7 = (char)iVar8 + (char)((uint)iVar8 >> 8);
  iVar8 = CONCAT31((int3)((uint)iVar8 >> 8),cVar7);
  DAT_0f004b68 = DAT_0f004b68 + cVar2;
  cVar5 = (char)((uint)unaff_EBP >> 8);
  *(char *)(iVar8 + -2) = *(char *)(iVar8 + -2) + cVar5;
  cVar2 = cVar2 + (char)((uint)param_1 >> 8) + *(char *)(iVar8 + -3) + '\x05';
  uVar3 = CONCAT31((int3)((uint)unaff_EBP >> 8),cVar2);
  puVar10 = (undefined1 *)0x0;
  if (cVar2 == '\0') {
    *(char *)(uVar3 + 0x4b) = *(char *)(uVar3 + 0x4b) + (char)((uint)(iVar8 + -4) >> 8);
    *(undefined1 *)(iVar8 + -0x75ffb49c) = *(undefined1 *)(iVar8 + -0x75ffb49c);
    *(char *)(uVar3 + 0x9f004b68) = *(char *)(uVar3 + 0x9f004b68) + cVar7 + -5;
    unaff_ESI[-0x17ffb498] = unaff_ESI[-0x17ffb498] + cVar5;
    *(char *)(uVar3 + 0x9090004b) = *(char *)(uVar3 + 0x9090004b) + cVar6;
    puVar10 = &stack0x000003a4;
    iVar8 = KeyBinding_AppendModifiers();
    if (iVar8 == 0) {
      return 0;
    }
    uVar3 = *(uint *)(param_1 + 8);
    if (uVar3 < 0x400500c8) {
      return 0;
    }
    bVar11 = uVar3 < 0x400500c9;
    bVar12 = uVar3 == 0x400500c9;
    unaff_ESI = param_1;
    unaff_EDI = iVar4;
  }
  else {
    puVar1 = (undefined1 *)(iVar4 + 1);
    *puVar1 = *puVar1;
    bVar9 = (byte)((uint)(iVar8 + -3) >> 8);
    bVar11 = CARRY1(bRam400500c9,bVar9);
    bRam400500c9 = bRam400500c9 + bVar9;
    bVar12 = bRam400500c9 == 0;
  }
  if (bVar11 || bVar12) {
    switch(*(undefined4 *)(unaff_ESI + 0x14)) {
    case 1:
      SStr_CopyCapped();
      return unaff_EDI;
    case 2:
      SStr_CopyCapped();
      return unaff_EDI;
    default:
      **(undefined1 **)(puVar10 + -4) = 0;
      iVar4 = 4;
      break;
    case 4:
      SStr_CopyCapped();
      return unaff_EDI;
    case 8:
      SStr_CopyCapped();
      return unaff_EDI;
    case 0x10:
      SStr_CopyCapped();
      return unaff_EDI;
    }
    do {
      if (*(int *)(unaff_ESI + 0x14) == 1 << ((char)iVar4 - 1U & 0x1f)) {
        SStr_PrintfVaStack();
        return unaff_EDI;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < 0x20);
    return unaff_EDI;
  }
  if (uVar3 != 0x400500cd) {
    return 0;
  }
  if (-1 < *(int *)(unaff_ESI + 0x2c)) {
    SStr_CopyCapped();
    return unaff_EDI;
  }
  SStr_CopyCapped();
  return unaff_EDI;
}

