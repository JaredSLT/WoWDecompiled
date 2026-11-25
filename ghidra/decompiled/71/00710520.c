
void __thiscall CM2Model_ReportStalled(int param_1,int param_2)

{
  if (*(int *)(*(int *)(param_1 + 0x30) + 0xc) != 0) {
    AsyncFileReadWait_LinkAndDrain();
  }
  if (param_2 != 0) {
    RetOnly_37(s_Model2__CM2Model___s_stalled___s_008732ac,param_2,*(int *)(param_1 + 0x30) + 0x20
                );
  }
  return;
}

