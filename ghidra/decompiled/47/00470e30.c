
void __fastcall CharCreate_ApplyChoiceBelow3AndRebuild(uint param_1)

{
  if ((param_1 < 3) && (param_1 != *(uint *)(DAT_00b42078 + 0x1c))) {
    CharComponent_StoreFiveCRandoms();
    CharCreate_BuildM2FromChrClasses();
    NameGen_CopyMatchingRaceSexThenCount(*(undefined4 *)(DAT_00b42060 + DAT_00b42068 * 4),param_1);
  }
  return;
}

