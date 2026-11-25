
undefined4 __fastcall CGxStringBatch_InsertFontDescIfBoth(int param_1,int param_2)

{
  if ((param_1 != 0) && (param_2 != 0)) {
    CGxStringBatch_InsertFontDescBy44(param_2);
    return 1;
  }
  return 0;
}

