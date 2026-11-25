
undefined4 __fastcall StoredFlag_AtoiSignedOrToggle(undefined4 param_1,char *param_2)

{
  if ((param_2 != (char *)0x0) && (*param_2 != '\0')) {
    DAT_0084f78c = SStr_AtoiSigned(param_2);
    return 1;
  }
  DAT_0084f78c = (uint)(DAT_0084f78c == 0);
  return 1;
}

