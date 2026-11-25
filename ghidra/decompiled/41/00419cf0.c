
void TSExplicitList_FlushPrefetchThenTlsFreeAndScalarDelete(void)

{
  TSExplicitList_FlushPrefetchAndUncachable();
  thunk_Import_TlsFree();
  ScalarDeleteGlobalObjectAndNull();
  return;
}

