
void __fastcall CharCreate_SelectRaceIndexAndRebuild(uint param_1)

{
  if ((param_1 < DAT_00b4205c) && (param_1 != DAT_00b42068)) {
    DAT_00b42068 = param_1;
    CharComponent_StoreFiveCRandoms(*(undefined4 *)(DAT_00b42060 + param_1 * 4),*(undefined4 *)(DAT_00b42078 + 0x1c),0,
                 0,0,0,0,0,0,0);
    ChrClassesRec_Set8380f0AndRefillSections();
    CharCreate_BuildM2FromChrClasses();
    NameGen_CopyMatchingRaceSexThenCount(*(undefined4 *)(DAT_00b42060 + DAT_00b42068 * 4),
                 *(undefined4 *)(DAT_00b42078 + 0x1c));
  }
  return;
}

