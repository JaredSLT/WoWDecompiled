
void __fastcall Copy_leading_slash_span_into_field164(int param_1,undefined4 *param_2)

{
  int iVar1;
  char *pcVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  
  (*(code *)param_2[7])();
  pcVar7 = (char *)param_2[2];
  pcVar6 = (char *)*param_2;
  if ((pcVar6 < pcVar7 + -1) && (*pcVar6 == '/')) {
    pcVar6 = pcVar6 + 1;
    pcVar2 = pcVar6;
    while ((pcVar2 < pcVar7 && (iVar1 = Crt_IsAlnumDotOrUnderscoreByte(), iVar1 != 0))) {
      pcVar2 = pcVar2 + 1;
    }
    uVar5 = (int)pcVar2 - (int)pcVar6;
    if (0 < (int)uVar5) {
      piVar3 = (int *)(param_1 + 0x164);
      iVar1 = FT_Mem_AllocZero(piVar3);
      if (iVar1 != 0) {
        param_2[3] = iVar1;
        return;
      }
      pcVar7 = (char *)*piVar3;
      for (uVar4 = uVar5 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *(undefined4 *)pcVar7 = *(undefined4 *)pcVar6;
        pcVar6 = pcVar6 + 4;
        pcVar7 = pcVar7 + 4;
      }
      for (uVar4 = uVar5 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *pcVar7 = *pcVar6;
        pcVar6 = pcVar6 + 1;
        pcVar7 = pcVar7 + 1;
      }
      *(undefined1 *)(uVar5 + *piVar3) = 0;
    }
    *param_2 = pcVar2;
  }
  return;
}

