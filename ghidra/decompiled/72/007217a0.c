
void __fastcall pcre_read_repeat_counts(byte *param_1,int *param_2,int *param_3,undefined4 *param_4)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  uVar3 = (uint)*param_1;
  iVar5 = 0;
  bVar1 = (&DAT_008124b8)[uVar3];
  while ((bVar1 & 4) != 0) {
    param_1 = param_1 + 1;
    iVar5 = (uVar3 - 0x30) + iVar5 * 10;
    uVar3 = (uint)*param_1;
    bVar1 = (&DAT_008124b8)[uVar3];
  }
  iVar4 = iVar5;
  if (*param_1 != 0x7d) {
    pbVar2 = param_1 + 1;
    iVar4 = -1;
    if (param_1[1] != 0x7d) {
      uVar3 = (uint)param_1[1];
      iVar4 = 0;
      bVar1 = (&DAT_008124b8)[uVar3];
      while ((bVar1 & 4) != 0) {
        pbVar2 = pbVar2 + 1;
        iVar4 = (uVar3 - 0x30) + iVar4 * 10;
        uVar3 = (uint)*pbVar2;
        bVar1 = (&DAT_008124b8)[uVar3];
      }
      if (iVar4 < iVar5) {
        *param_4 = s_numbers_out_of_order_in____quant_00873a8c;
        return;
      }
    }
  }
  if ((iVar5 < 0x10000) && (iVar4 < 0x10000)) {
    *param_2 = iVar5;
    *param_3 = iVar4;
    return;
  }
  *param_4 = s_number_too_big_in____quantifier_00873a6c;
  return;
}

