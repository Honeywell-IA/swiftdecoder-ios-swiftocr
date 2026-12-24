//
//  SwiftOCRTemplateARBasePlugin.h
//  SwiftOCR
//
//  Created by H454944 on 12/03/24.
//

#import <SwiftDecoder/SwiftDecoder.h>
#import <SwiftDecoder/BarcodeARBasePlugin.h>
#import "SwiftOCRTemplateTagListener.h"
NS_ASSUME_NONNULL_BEGIN

@interface SwiftOCRTemplateARBasePlugin : BarcodeARBasePlugin

@property (nonatomic, assign) int iFailures;

-(void) setTouchListener:(id<SwiftOCRTemplateTagListener>) arTouchListener;
-(void)rotateOCRBounds:(NSArray*)decodedResultsArray withOrientation:(int)orientaion;
- (AROverlayView *)getTrackedOverlayViewForResultType:(DecodeResultType)resultType;

/** @brief Whether OCR tag regions (not only barcodes) are submitted to the AR tracker. Default YES. */
- (BOOL)shouldTrackOCRResults;
/**
 * @brief Submits template results to the shared AR tracker when tracking is active.
 * @return YES when tracking is active and the results were consumed (legacy overlay drawing must be skipped).
 */
- (BOOL)submitResultsToTracker:(NSArray *)results;

-(void)rotateOCRBoundsForTemplateOCR:(NSArray*)decodedResultsArray withOrientation:(int)orientaion;
- (void)resetTimer;
@end

NS_ASSUME_NONNULL_END
