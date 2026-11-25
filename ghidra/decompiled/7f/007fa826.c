
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 XmlRole_INCLUDE_IGNORE(void)

{
  undefined4 uVar1;
  int in_EAX;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  undefined4 uStack00000020;
  undefined4 uStack00000024;
  char *pcStack00000028;
  int *piStack0000002c;
  int iStack00000030;
  
  *(byte *)(unaff_EDI + -0x57f8ff81) = *(byte *)(unaff_EDI + -0x57f8ff81) & 0x7f;
  *(char *)(unaff_EDI + -0x40ff8059) = *(char *)(unaff_EDI + -0x40ff8059) + (char)in_EAX;
  piStack0000002c = (int *)(unaff_EDI + 8);
  iStack00000030 = unaff_ESI + 8;
  iVar3 = in_EAX * *(int *)(unaff_EDI + -0x57e8ff79);
  _DAT_db007fa7 = in_EAX;
  *(char *)piStack0000002c = *(char *)piStack0000002c + (char)iVar3;
  *piStack0000002c = *piStack0000002c + iVar3;
  pcStack00000028 = *(char **)(unaff_EBP + 0xc);
  if (pcStack00000028 == (char *)0xf) {
    return 0;
  }
  if (pcStack00000028 == (char *)0x12) {
    uVar4 = *(undefined4 *)(unaff_EBP + 0x14);
    uVar1 = *(undefined4 *)(unaff_EBP + 0x10);
    iVar3 = *(int *)(unaff_EBP + 0x18);
    pcStack00000028 = "INCLUDE";
    uStack00000020 = uVar1;
    uStack00000024 = uVar4;
    iVar2 = (**(code **)(iVar3 + 0x1c))();
    if (iVar2 != 0) {
      **(undefined4 **)(unaff_EBP + 8) = XmlRole_CondSect1_INCLUDE;
      return 0;
    }
    pcStack00000028 = "IGNORE";
    uStack00000020 = uVar1;
    uStack00000024 = uVar4;
    iVar3 = (**(code **)(iVar3 + 0x1c))();
    if (iVar3 != 0) {
      **(undefined4 **)(unaff_EBP + 8) = XmlRole_CondSect2_IGNORE;
      return 0;
    }
    pcStack00000028 = *(char **)(unaff_EBP + 0xc);
  }
  uStack00000024 = *(undefined4 *)(unaff_EBP + 8);
  uStack00000020 = 0x7fa8cd;
  uVar4 = XmlRole_Common();
  return uVar4;
}

