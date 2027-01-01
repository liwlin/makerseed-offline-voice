/*!
 * MindPlus
 * UNIHIKER K10
 */
#include "unihiker_k10.h"
#include <MakerSeedVoiceK10.h>
// Create an object
UNIHIKER_K10 k10;
MakerSeedVoiceK10 makerseedWake;



// Main program start
void setup() {
	k10.begin();
	Serial.begin(9600);
	makerseedWake.begin(0);

	makerseedWake.addWake(1, String("你好种子"), String("ni hao zhong zi"));

	makerseedWake.addWake(2, String("你好机器人"), String("ni hao ji qi ren"));

	makerseedWake.configure(2, 6000);

	makerseedWake.addCommandForWake(1, 1, String("打开灯光"), String("da kai deng guang"));

	makerseedWake.addCommandForWake(2, 2, String("播放音乐"), String("bo fang yin yue"));

	makerseedWake.addCommand(3, String("再见朋友"), String("zai jian peng you"));

}
void loop() {
	makerseedWake.update();

	if (makerseedWake.wakeDetected(1)) {
		Serial.println("WAKE 1");
	}
	if (makerseedWake.wakeDetected(2)) {
		Serial.println("WAKE 2");
	}
	if (makerseedWake.commandDetected(1)) {
		Serial.println("GROUP 1 COMMAND 1");
	}
	if (makerseedWake.commandDetected(2)) {
		Serial.println("GROUP 2 COMMAND 2");
	}
	if (makerseedWake.commandDetected(3)) {
		Serial.println("COMMON 3");
		makerseedWake.sleep();
	}
}
