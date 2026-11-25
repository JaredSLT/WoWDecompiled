
void ClientDB_LoadCatalogAndIndexes(void)

{
  WowClientDB_LoadCatalog();
  Resistances_BuildRowPointers();
  Resistances_RebuildField10Index();
  ItemSubClassRec_FillClassIndex();
  ItemSubClassRec_RebuildClassSlots();
  LightSlot_ScaleThenMulByGlobal();
  return;
}

