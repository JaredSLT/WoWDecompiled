
void __fastcall AddOn_ShutdownThenScanDependents(undefined4 param_1)

{
  AddOn_Shutdown();
  DAT_00be1c0c = param_1;
  AddOn_ScanAndLinkDependents();
  DAT_00be1c08 = 1;
  return;
}

