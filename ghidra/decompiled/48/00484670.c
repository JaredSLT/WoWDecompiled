
void IDLE_MESSAGE_SplitShift5Mask1F(uint param_1,uint *param_2,uint *param_3)

{
  *param_2 = param_1 >> 5;
  *param_3 = param_1 & 0x1f;
  return;
}

