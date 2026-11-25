
void Expat_ReportDefault_EntityOrBufferIf50(int param_1)

{
  undefined4 *puVar1;
  
  if (*(int *)(param_1 + 0x50) != 0) {
    puVar1 = *(undefined4 **)(param_1 + 300);
    if (puVar1 != (undefined4 *)0x0) {
      Expat_DoProlog_ReportDefault(param_1,*(undefined4 *)(param_1 + 0xe4),*puVar1,puVar1[1]);
      return;
    }
    Expat_DoProlog_ReportDefault(param_1,*(undefined4 *)(param_1 + 0x90),*(undefined4 *)(param_1 + 0x120),
                 *(undefined4 *)(param_1 + 0x124));
  }
  return;
}

