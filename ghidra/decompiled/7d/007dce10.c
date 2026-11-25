
int __fastcall Span_StoreTypedTokenByWidth(undefined4 param_1,int param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *local_24;
  int local_20;
  int local_1c;
  undefined4 *local_c;
  
  Span_ScanWordOrBracketToken();
  if (local_1c != 0) {
    iVar1 = 0;
    local_c = (undefined4 *)0x1;
    if (local_1c == 3) {
      if (param_4 == (undefined4 *)0x0) {
        return 3;
      }
      local_c = param_4;
      iVar1 = 1;
    }
    piVar2 = (int *)(param_3 + iVar1 * 4);
    do {
      piVar5 = (int *)(*piVar2 + *(int *)(param_2 + 0x10));
      switch(*(undefined4 *)(param_2 + 8)) {
      case 1:
        iVar1 = MatchTrueKeywordElseAdvanceFalse();
        break;
      case 2:
        iVar1 = ParseSignedDecimalFromSpan();
        break;
      case 3:
        iVar1 = ParseFixedPoint16FromSpan(3);
        break;
      case 4:
        uVar4 = local_20 - (int)local_24;
        if (*piVar5 == 0) {
          iVar1 = FT_Mem_AllocZero(&param_4);
          if (iVar1 != 0) {
            return iVar1;
          }
          puVar6 = local_24;
          puVar7 = param_4;
          for (uVar3 = uVar4 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
            *puVar7 = *puVar6;
            puVar6 = puVar6 + 1;
            puVar7 = puVar7 + 1;
          }
          for (uVar3 = uVar4 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
            *(undefined1 *)puVar7 = *(undefined1 *)puVar6;
            puVar6 = (undefined4 *)((int)puVar6 + 1);
            puVar7 = (undefined4 *)((int)puVar7 + 1);
          }
          *(undefined1 *)((int)param_4 + uVar4) = 0;
          *piVar5 = (int)param_4;
        }
        goto LAB_007dcf16;
      default:
        goto switchD_007dce88_default;
      }
      if (*(char *)(param_2 + 0x14) == '\x01') {
        *(char *)piVar5 = (char)iVar1;
      }
      else if (*(char *)(param_2 + 0x14) == '\x02') {
        *(short *)piVar5 = (short)iVar1;
      }
      else {
        *piVar5 = iVar1;
      }
LAB_007dcf16:
      local_c = (undefined4 *)((int)local_c + -1);
      piVar2 = piVar2 + 1;
      if (local_c == (undefined4 *)0x0) {
        return 0;
      }
    } while( true );
  }
switchD_007dce88_default:
  return 3;
}

