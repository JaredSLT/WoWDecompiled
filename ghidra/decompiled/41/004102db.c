
void Code_90e80241(void)

{
  char cVar1;
  byte bVar2;
  undefined4 *extraout_ECX;
  uint uVar3;
  int extraout_EDX;
  byte *unaff_EBX;
  int unaff_ESI;
  undefined4 *puVar4;
  int unaff_EDI;
  undefined4 *puVar5;
  
  cVar1 = func_0x084143e3();
  bVar2 = cVar1 + (char)*extraout_ECX;
  *unaff_EBX = *unaff_EBX ^ bVar2;
  *(char *)(extraout_EDX + -0x2edcfcba) =
       *(char *)(extraout_EDX + -0x2edcfcba) + (char)((int)extraout_ECX + 1U);
  *(byte *)(unaff_EDI + 3) = bVar2;
  puVar4 = (undefined4 *)(unaff_ESI + -1);
  uVar3 = (int)extraout_ECX + 1U >> 2;
  puVar5 = (undefined4 *)(unaff_EDI + -1);
  switch(uVar3) {
  case 7:
    *(undefined4 *)(unaff_EDI + 0x1b + uVar3 * -4) = *(undefined4 *)(unaff_ESI + 0x1b + uVar3 * -4);
  case 6:
    *(undefined4 *)(unaff_EDI + 0x17 + uVar3 * -4) = *(undefined4 *)(unaff_ESI + 0x17 + uVar3 * -4);
  case 5:
    *(undefined4 *)(unaff_EDI + 0x13 + uVar3 * -4) = *(undefined4 *)(unaff_ESI + 0x13 + uVar3 * -4);
  case 4:
    *(undefined4 *)(unaff_EDI + 0xf + uVar3 * -4) = *(undefined4 *)(unaff_ESI + 0xf + uVar3 * -4);
  case 3:
    *(undefined4 *)(unaff_EDI + 0xb + uVar3 * -4) = *(undefined4 *)(unaff_ESI + 0xb + uVar3 * -4);
  case 2:
    *(undefined4 *)(unaff_EDI + 7 + uVar3 * -4) = *(undefined4 *)(unaff_ESI + 7 + uVar3 * -4);
  case 1:
    *(undefined4 *)(unaff_EDI + 3 + uVar3 * -4) = *(undefined4 *)(unaff_ESI + 3 + uVar3 * -4);
  case 0:
                    /* WARNING: Could not recover jumptable at 0x004103c7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(Code_8bffe003 + extraout_EDX * 4 + 2))();
    return;
  default:
    for (; uVar3 != 0; uVar3 = uVar3 - 1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + -1;
      puVar5 = puVar5 + -1;
    }
                    /* WARNING: Could not recover jumptable at 0x004102fe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(Code_8bffe003 + extraout_EDX * 4 + 2))();
    return;
  }
}

