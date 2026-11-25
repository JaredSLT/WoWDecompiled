
undefined4 __fastcall TaxiMap_NodesLinked(uint param_1,uint param_2)

{
  if ((((param_1 != 0) && (param_1 < 0x101)) && (param_2 != 0)) &&
     ((param_2 < 0x101 && (*(int *)(&DAT_00b7365c + (param_1 * 0x100 + param_2) * 4) != 0)))) {
    return 1;
  }
  return 0;
}

