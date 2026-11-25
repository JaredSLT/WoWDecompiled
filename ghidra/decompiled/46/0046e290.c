
void RealmCategoryList_ClearThenRegisterAtexit(void)

{
  Clear_DAT00b41f74_DAT00b41f78_DAT00b41f7c();
  RealmCategoryList_RegisterAtexitFree();
  return;
}

