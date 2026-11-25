
void RealmCategory_Ptr_scalar_dtor(void)

{
  if ((DAT_00b41f14 & 1) == 0) {
    DAT_00b41f14 = DAT_00b41f14 | 1;
    if (DAT_00b41f7c != 0) {
      SMem3_FreeLockedAlways1(DAT_00b41f7c,s__PAURealmCategory___00837fb4,0xfffffffe,0);
    }
  }
  return;
}

