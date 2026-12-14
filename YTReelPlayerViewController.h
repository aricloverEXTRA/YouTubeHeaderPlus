#import "YTPlayerViewController.h"
#import "YTReelContentView.h"
#import "YTSingleVideoController.h"

@interface YTReelPlayerViewController : UIViewController
@property (nonatomic, strong, readwrite) YTPlayerViewController *player;
- (YTReelContentView *)contentView;
- (YTSingleVideoController *)currentVideo;
- (NSString *)videoId;
@end
