
undefined8 __fastcall Raid_GuidByIndex(uint param_1)

{
  if ((param_1 < DAT_00b713e0) && ((undefined8 *)(&DAT_00b712a8)[param_1] != (undefined8 *)0x0)) {
    return *(undefined8 *)(&DAT_00b712a8)[param_1];
  }
  return 0;
}

