
undefined4 * __fastcall SoftF32_ScaleParsedDigitsByTenPow(undefined4 *param_1,char *param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  char cVar5;
  int iVar6;
  int local_18;
  int local_10;
  int local_c;
  int local_8;
  
  if ((*param_2 == '-') || (*param_2 == '+')) {
    param_2 = param_2 + 1;
  }
  cVar5 = *param_2;
  local_18 = 0;
  local_c = 0;
  local_10 = 0;
  local_8 = 0;
  bVar1 = false;
  iVar6 = 0;
  if (cVar5 != '\0') {
    while (((param_2 = param_2 + 1, iVar6 = local_10, cVar5 != ' ' && (cVar5 != ';')) &&
           (cVar5 != '\t'))) {
      iVar2 = Crt_isdigit((int)cVar5);
      if (iVar2 == 0) {
        if ((cVar5 != '.') || (bVar1)) break;
        local_8 = local_8 + 1;
        bVar1 = true;
      }
      else {
        if ((local_c != 0) || (local_c = 0, cVar5 != '0')) {
          local_c = 1;
        }
        local_18 = local_18 + local_c;
        if (local_18 < 10) {
          local_10 = local_10 + local_8;
        }
        else {
          if (local_18 == 10) {
            local_8 = local_8 + -1;
          }
          local_10 = local_10 + local_8;
        }
      }
      cVar5 = *param_2;
      iVar6 = local_10;
      if (cVar5 == '\0') break;
    }
  }
  SoftF32_FromSint();
  if (iVar6 < 0) {
    uVar3 = SoftF32_IpowPacked(-iVar6);
    puVar4 = (undefined4 *)SoftF32_MulPacked(uVar3);
    *param_1 = *puVar4;
    return param_1;
  }
  uVar3 = SoftF32_IpowPacked(iVar6);
  puVar4 = (undefined4 *)SoftF32_DivViaMantissaTable_OrOne(uVar3);
  *param_1 = *puVar4;
  return param_1;
}

