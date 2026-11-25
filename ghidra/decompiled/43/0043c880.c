
void __thiscall OsNet_MoveBucket4_DecRef(int *param_1,int param_2)

{
  (**(code **)(*param_1 + 0x24))();
  OsTcp_ConnectionPump_MoveNodeBucket(param_1,4);
  if (param_2 != 0) {
    OsNet_SeqlockFn_CallCode2();
  }
  OsNet_LOOPCONN_DecRefOrDelete();
  return;
}

