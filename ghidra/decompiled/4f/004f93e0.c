
undefined8 __fastcall Bag_RecordPairAtIndex(uint param_1)

{
  if (((-1 < (int)param_1) && (param_1 < 10)) &&
     (((int)param_1 < 4 || (DAT_00bdd038 != 0 || DAT_00bdd03c != 0)))) {
    return CONCAT44((&DAT_00bdd064)[param_1 * 2],(&DAT_00bdd060)[param_1 * 2]);
  }
  return 0;
}

