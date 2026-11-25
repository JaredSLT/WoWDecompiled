
void __fastcall Span_CollectType3TokenTriples(uint *param_1,uint *param_2,int param_3,int *param_4)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  uint local_18;
  uint local_14;
  int local_10;
  
  *param_4 = -1;
  Span_ScanWordOrBracketToken();
  if (local_10 == 3) {
    uVar1 = *param_1;
    uVar2 = param_1[2];
    *param_1 = local_18;
    param_1[2] = local_14;
    puVar3 = param_2;
    if (local_18 < local_14) {
      do {
        Span_ScanWordOrBracketToken();
        if (puVar3 < param_2 + param_3 * 3) {
          *puVar3 = local_18;
          puVar3[1] = local_14;
          puVar3[2] = 3;
        }
        puVar3 = puVar3 + 3;
      } while (*param_1 < param_1[2]);
    }
    *param_4 = ((int)puVar3 - (int)param_2) / 0xc;
    *param_1 = uVar1;
    param_1[2] = uVar2;
  }
  return;
}

